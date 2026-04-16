#pragma once
#include <godot_cpp/classes/object.hpp>
#include <godot_cpp/core/class_db.hpp>
#include <godot_cpp/variant/string.hpp>
#include <godot_cpp/variant/packed_string_array.hpp>
#include <godot_cpp/variant/vector3.hpp>
#include <godot_cpp/variant/packed_float64_array.hpp>
#include <godot_cpp/variant/packed_int32_array.hpp>

class SumoJunction : public godot::Object {
    GDCLASS(SumoJunction, godot::Object);
protected:
    static void _bind_methods();
public:
    static godot::Vector3 getPosition(const godot::String& junctionID, bool includeZ);
    static godot::PackedStringArray getIncomingEdges(const godot::String& junctionID);
    static godot::PackedStringArray getOutgoingEdges(const godot::String& junctionID);
    static godot::PackedStringArray getIDList();
    static int getIDCount();
    static godot::String getParameter(const godot::String& objectID, const godot::String& param);
    static void setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value);
    static void unsubscribe(const godot::String& objectID);
    static void unsubscribeContext(const godot::String& objectID, int domain, double dist);
    static void subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime);
};
