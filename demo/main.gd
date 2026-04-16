extends Node3D

var car_nodes = {}
var camera : Camera3D
var pitch = -0.5
var yaw = 0.0
var base_speed = 30.0

func _ready():
	# Capture Mouse for Freecam Mouselook (Click to capture, Escape to release)
	Input.set_mouse_mode(Input.MOUSE_MODE_CAPTURED)

	# 1. Environment and Sky
	var env = WorldEnvironment.new()
	var environment = Environment.new()
	environment.background_mode = Environment.BG_SKY
	var sky = ProceduralSkyMaterial.new()
	var sky_res = Sky.new()
	sky_res.sky_material = sky
	environment.sky = sky_res
	env.environment = environment
	add_child(env)

	# 2. Lighting
	var light = DirectionalLight3D.new()
	light.rotation_degrees = Vector3(-45, 45, 0)
	light.shadow_enabled = true
	add_child(light)

	# 3. Floor Road Plane
	var floor_box = CSGBox3D.new()
	floor_box.size = Vector3(2000, 0.1, 2000)
	floor_box.position = Vector3(0, -0.05, 0)
	var fm = StandardMaterial3D.new()
	fm.albedo_color = Color(0.2, 0.2, 0.25) # Dark asphalt gray
	floor_box.material = fm
	add_child(floor_box)

	# 4. Free Camera Setup
	camera = Camera3D.new()
	camera.position = Vector3(100, 50, 100) # Start slightly elevated looking roughly at center
	camera.rotation = Vector3(pitch, yaw, 0)
	add_child(camera)
	
	print("Starting SUMO Simulation in 3D...")
	var config_path = "/home/mirena/rclgd_ws/src/godot_sumo/sumo/tools/game/cross.sumocfg"
	SumoSingleton.start(["sumo", "-c", config_path])
	
	SumoSingleton.step_completed.connect(self._on_sumo_tick)

func _input(event):
	# Mouselook Logic
	if event is InputEventMouseMotion and Input.get_mouse_mode() == Input.MOUSE_MODE_CAPTURED:
		yaw -= event.relative.x * 0.003
		pitch -= event.relative.y * 0.003
		pitch = clamp(pitch, -1.5, 1.5)
		camera.rotation = Vector3(pitch, yaw, 0)
		
	# Clicking to capture or Escape to release cursor
	if event is InputEventMouseButton and event.button_index == MOUSE_BUTTON_LEFT and event.pressed:
		Input.set_mouse_mode(Input.MOUSE_MODE_CAPTURED)
	if event is InputEventMouseButton and event.pressed:
		if event.button_index == MOUSE_BUTTON_WHEEL_UP:
			base_speed += 5.0
		elif event.button_index == MOUSE_BUTTON_WHEEL_DOWN:
			base_speed = max(1.0, base_speed - 5.0)
			
	if event is InputEventKey and event.keycode == KEY_ESCAPE and event.pressed:
		Input.set_mouse_mode(Input.MOUSE_MODE_VISIBLE)

func _process(delta):
	# Minecraft-style Camera Movement Logic
	var forward = -camera.global_transform.basis.z
	forward.y = 0
	if forward.length_squared() > 0.001:
		forward = forward.normalized()
		
	var right = camera.global_transform.basis.x
	right.y = 0
	if right.length_squared() > 0.001:
		right = right.normalized()
		
	var move = Vector3.ZERO
	if Input.is_key_pressed(KEY_W): move += forward
	if Input.is_key_pressed(KEY_S): move -= forward
	if Input.is_key_pressed(KEY_A): move -= right
	if Input.is_key_pressed(KEY_D): move += right
	
	if Input.is_key_pressed(KEY_SPACE): move.y += 1
	if Input.is_key_pressed(KEY_SHIFT): move.y -= 1
	
	var speed = base_speed
	if Input.is_key_pressed(KEY_CTRL): speed *= 3.0 # Sprint with CTRL (3x current speed)
	
	if move.length_squared() > 0:
		camera.position += move.normalized() * speed * delta

	# Tick Simulation
	SumoSingleton.step()

func _on_sumo_tick():
	var vehicles = SumoVehicle.getIDList()
	
	for v_id in car_nodes.keys():
		if not vehicles.has(v_id):
			car_nodes[v_id].queue_free()
			car_nodes.erase(v_id)
			
	for v in vehicles:
		SumoVehicle.subscribe(v, [SumoSingleton.VAR_POSITION, SumoSingleton.VAR_ANGLE, SumoSingleton.VAR_SPEED], -1073741824.0, -1073741824.0, {})
		var dat : Dictionary = SumoVehicle.getSubscriptionResults(v)
		
		if not car_nodes.has(v):
			# Generate 3D Box for car
			var wrapper = Node3D.new()
			var box = CSGBox3D.new()
			box.size = Vector3(2.0, 1.5, 4.0)
			box.position = Vector3(0, 0.75, 0) # Offset so bottom of car touches road
			var mat = StandardMaterial3D.new()
			mat.albedo_color = Color(randf(), randf(), randf())
			box.material = mat
			wrapper.add_child(box)
			add_child(wrapper)
			car_nodes[v] = wrapper
			
		# Apply Map Transforms
		if dat.has(SumoSingleton.VAR_POSITION):
			var pos = dat[SumoSingleton.VAR_POSITION]
			# Map SUMO (X, Y) to Godot (X, -Z). Z depth in Godot is negative going forward visually.
			car_nodes[v].position = Vector3(pos.x, 0, -pos.y)
			
		if dat.has(SumoSingleton.VAR_ANGLE):
			var ang = dat[SumoSingleton.VAR_ANGLE]
			# SUMO angle is clockwise from North. 
			# In Godot, Y-axis rotation maps correctly with negative angles
			car_nodes[v].rotation_degrees = Vector3(0, -ang, 0)

func _exit_tree():
	print("Closing simulation...")
	Input.set_mouse_mode(Input.MOUSE_MODE_VISIBLE)
	SumoSingleton.close()
