#include "Sumo.h"
#include <libsumo/Simulation.h>
#include <libsumo/libtraci.h>
#include <vector>
#include <string>

Sumo *Sumo::singleton = nullptr;

Sumo::Sumo() {
    ERR_FAIL_COND(singleton != nullptr);
    singleton = this;
}

Sumo::~Sumo() {
    ERR_FAIL_COND(singleton != this);
    singleton = nullptr;
}

Sumo *Sumo::get_singleton() {
    return singleton;
}

void Sumo::_bind_methods() {
    godot::ClassDB::bind_method(godot::D_METHOD("start", "cmd"), &Sumo::start);
    godot::ClassDB::bind_method(godot::D_METHOD("step"), &Sumo::step);
    godot::ClassDB::bind_method(godot::D_METHOD("close"), &Sumo::close);
    
    ADD_SIGNAL(godot::MethodInfo("step_completed"));
}

void Sumo::start(const godot::Array& cmd) {
    std::vector<std::string> c_cmd;
    for (int i = 0; i < cmd.size(); ++i) {
        godot::String s = cmd[i];
        c_cmd.push_back(s.utf8().get_data());
    }
    libtraci::Simulation::start(c_cmd);
}

void Sumo::step() {
    libtraci::Simulation::step();
    emit_signal("step_completed");
}

void Sumo::close() {
    libtraci::Simulation::close();
}
