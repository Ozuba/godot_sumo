extends Node3D

var car_nodes = {}
var person_nodes = {}
var tls_nodes = {}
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
	SumoSingleton.start(["sumo-gui", "-c", config_path, "--start"])
	
	print("Generating SUMO Network Geometry...")
	var mat_lane = StandardMaterial3D.new()
	mat_lane.albedo_color = Color(0.15, 0.15, 0.15)
	var lanes = SumoLane.getIDList()
	for l in lanes:
		var shape = SumoLane.getShape(l)
		if shape.size() < 2: continue
		var path = Path3D.new()
		var curve = Curve3D.new()
		for pt in shape:
			curve.add_point(Vector3(pt.x, 0.05, -pt.y))
		path.curve = curve
		add_child(path)
		
		var csg = CSGPolygon3D.new()
		csg.polygon = PackedVector2Array([ Vector2(-1.6, 0.0), Vector2(1.6, 0.0), Vector2(1.6, 0.05), Vector2(-1.6, 0.05) ])
		csg.mode = CSGPolygon3D.MODE_PATH
		csg.material = mat_lane
		path.add_child(csg)
		csg.path_node = csg.get_path_to(path)
		
	var polys = SumoPolygon.getIDList()
	var mat_poly = StandardMaterial3D.new()
	mat_poly.albedo_color = Color(0.3, 0.8, 0.3)
	for p in polys:
		var shape = SumoPolygon.getShape(p)
		if shape.size() < 3: continue
		var pts2d = PackedVector2Array()
		for pt in shape:
			pts2d.push_back(Vector2(pt.x, pt.y))
		var csg = CSGPolygon3D.new()
		csg.polygon = pts2d
		csg.depth = 0.1
		csg.rotation_degrees = Vector3(-90, 0, 0)
		csg.position = Vector3(0, 0.0, 0)
		csg.material = mat_poly
		add_child(csg)
		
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

	# --- FEATURE 6: People (Pedestrians) ---
	var people = SumoPerson.getIDList()
	for p_id in person_nodes.keys():
		if not people.has(p_id):
			person_nodes[p_id].queue_free()
			person_nodes.erase(p_id)
			
	for p in people:
		SumoPerson.subscribe(p, [SumoSingleton.VAR_POSITION, SumoSingleton.VAR_ANGLE], -1073741824.0, -1073741824.0, {})
		var dat : Dictionary = SumoPerson.getSubscriptionResults(p)
		
		if not person_nodes.has(p):
			var wrapper = Node3D.new()
			var cyl = CSGCylinder3D.new()
			cyl.radius = 0.5
			cyl.height = 1.8
			cyl.position = Vector3(0, 0.9, 0)
			var mat = StandardMaterial3D.new()
			mat.albedo_color = Color(0.8, 0.2, 0.8) # Purple pedestrians
			cyl.material = mat
			wrapper.add_child(cyl)
			add_child(wrapper)
			person_nodes[p] = wrapper
			
		if dat.has(SumoSingleton.VAR_POSITION):
			var pos = dat[SumoSingleton.VAR_POSITION]
			person_nodes[p].position = Vector3(pos.x, 0, -pos.y)
		if dat.has(SumoSingleton.VAR_ANGLE):
			var ang = dat[SumoSingleton.VAR_ANGLE]
			person_nodes[p].rotation_degrees = Vector3(0, -ang, 0)

	# --- FEATURE 7: Semaphores (Traffic Lights) ---
	var tls_lights = SumoTrafficLight.getIDList()
	for tls in tls_lights:
		if not tls_nodes.has(tls):
			var juncs = SumoTrafficLight.getControlledJunctions(tls)
			if juncs.size() > 0:
				var pos = SumoJunction.getPosition(juncs[0], false) # Add missing default param
				var sphere = CSGSphere3D.new()
				sphere.radius = 2.0
				sphere.position = Vector3(pos.x, 10.0, -pos.y) # float 10m above junction
				var mat = StandardMaterial3D.new()
				mat.albedo_color = Color.RED
				sphere.material = mat
				add_child(sphere)
				tls_nodes[tls] = sphere
		
		if tls_nodes.has(tls):
			var state = SumoTrafficLight.getRedYellowGreenState(tls)
			var c = Color.RED
			if "G" in state or "g" in state: c = Color.GREEN
			elif "Y" in state or "y" in state: c = Color.YELLOW
			tls_nodes[tls].material.albedo_color = c

func _exit_tree():
	print("Closing simulation...")
	Input.set_mouse_mode(Input.MOUSE_MODE_VISIBLE)
	SumoSingleton.close()
