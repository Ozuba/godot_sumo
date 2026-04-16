#pragma once
#include <godot_cpp/classes/object.hpp>
#include <godot_cpp/core/class_db.hpp>
#include <godot_cpp/variant/array.hpp>
#include <godot_cpp/variant/string.hpp>
#include <godot_cpp/variant/dictionary.hpp>
#include <libsumo/TraCIDefs.h>

class SumoSingleton : public godot::Object {
    GDCLASS(SumoSingleton, godot::Object);
    static SumoSingleton *singleton;
protected:
    static void _bind_methods();
public:
    SumoSingleton();
    ~SumoSingleton();

    static SumoSingleton *get_singleton();

    void start(const godot::Array& cmd);
    void step();
    void close();
    static godot::Dictionary convert_traci_results(const libsumo::TraCIResults& res);
};
