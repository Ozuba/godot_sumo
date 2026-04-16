extends Node

var time_passed := 0.0

func _ready():
	print("Starting SUMO Simulation...")
	var config_path = "/home/mirena/rclgd_ws/src/godot_sumo/sumo/tools/game/cross.sumocfg"
	SumoSingleton.start(["sumo", "-c", config_path])
	print("Simulation started successfully.")

func _process(delta):
	SumoSingleton.step()
	time_passed += delta
	if time_passed > 1.0:
		time_passed = 0.0
		var vehicles = SumoVehicle.getIDList()
		print("Vehicles currently in simulation: ", vehicles.size())
		for v in vehicles:
			var speed = SumoVehicle.getSpeed(v)
			print(" - Vehicle ", v, " speed: ", speed, " m/s")

func _exit_tree():
	print("Closing simulation...")
	SumoSingleton.close()
