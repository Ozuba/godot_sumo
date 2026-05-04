#include "register_types.h"
#include <godot_cpp/core/class_db.hpp>
#include <godot_cpp/core/defs.hpp>
#include <godot_cpp/godot.hpp>
#include <godot_cpp/classes/engine.hpp>

#include "Sumo.h"
#include "generated/generated_includes.h"

static Sumo *sumo_singleton = nullptr;

void initialize_sumo_module(godot::ModuleInitializationLevel p_level) {
    if (p_level != godot::MODULE_INITIALIZATION_LEVEL_SCENE) {
        return;
    }

    godot::ClassDB::register_class<Sumo>();
    sumo_singleton = memnew(Sumo);
    godot::Engine::get_singleton()->register_singleton("Sumo", Sumo::get_singleton());

#include "generated/generated_registers.inl"
}

void uninitialize_sumo_module(godot::ModuleInitializationLevel p_level) {
    if (p_level != godot::MODULE_INITIALIZATION_LEVEL_SCENE) {
        return;
    }
    godot::Engine::get_singleton()->unregister_singleton("Sumo");
    memdelete(sumo_singleton);
}

extern "C" {
// Initialization.
GDExtensionBool GDE_EXPORT sumo_library_init(GDExtensionInterfaceGetProcAddress p_get_proc_address, GDExtensionClassLibraryPtr p_library, GDExtensionInitialization *r_initialization) {
    godot::GDExtensionBinding::InitObject init_obj(p_get_proc_address, p_library, r_initialization);

    init_obj.register_initializer(initialize_sumo_module);
    init_obj.register_terminator(uninitialize_sumo_module);
    init_obj.set_minimum_library_initialization_level(godot::MODULE_INITIALIZATION_LEVEL_SCENE);

    return init_obj.init();
}
}
