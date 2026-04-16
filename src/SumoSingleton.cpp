#include "SumoSingleton.h"
#include <libsumo/Simulation.h>
#include <libsumo/libtraci.h>
#include <vector>
#include <string>

SumoSingleton *SumoSingleton::singleton = nullptr;

SumoSingleton::SumoSingleton() {
    ERR_FAIL_COND(singleton != nullptr);
    singleton = this;
}

SumoSingleton::~SumoSingleton() {
    ERR_FAIL_COND(singleton != this);
    singleton = nullptr;
}

SumoSingleton *SumoSingleton::get_singleton() {
    return singleton;
}

void SumoSingleton::_bind_methods() {
    godot::ClassDB::bind_method(godot::D_METHOD("start", "cmd"), &SumoSingleton::start);
    godot::ClassDB::bind_method(godot::D_METHOD("step"), &SumoSingleton::step);
    godot::ClassDB::bind_method(godot::D_METHOD("close"), &SumoSingleton::close);
    
    ADD_SIGNAL(godot::MethodInfo("step_completed"));
}

void SumoSingleton::start(const godot::Array& cmd) {
    std::vector<std::string> c_cmd;
    for (int i = 0; i < cmd.size(); ++i) {
        godot::String s = cmd[i];
        c_cmd.push_back(s.utf8().get_data());
    }
    libtraci::Simulation::start(c_cmd);
}

void SumoSingleton::step() {
    libtraci::Simulation::step();
    emit_signal("step_completed");
}

void SumoSingleton::close() {
    libtraci::Simulation::close();
}
