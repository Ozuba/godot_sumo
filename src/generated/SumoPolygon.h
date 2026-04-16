#pragma once
#include <godot_cpp/classes/object.hpp>
#include <godot_cpp/core/class_db.hpp>
#include <godot_cpp/variant/string.hpp>
#include <godot_cpp/variant/packed_string_array.hpp>
#include <godot_cpp/variant/vector3.hpp>
#include <godot_cpp/variant/packed_float64_array.hpp>
#include <godot_cpp/variant/packed_int32_array.hpp>

class SumoPolygon : public godot::Object {
    GDCLASS(SumoPolygon, godot::Object);
protected:
    static void _bind_methods();
public:
    static godot::String getType(const godot::String& polygonID);
    static godot::PackedVector3Array getShape(const godot::String& polygonID);
    static bool getFilled(const godot::String& polygonID);
    static double getLineWidth(const godot::String& polygonID);
    static godot::PackedStringArray getIDList();
    static int getIDCount();
    static godot::String getParameter(const godot::String& objectID, const godot::String& param);
    static void setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value);
    static void subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params);
    static void unsubscribe(const godot::String& objectID);
    static void subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params);
    static void unsubscribeContext(const godot::String& objectID, int domain, double dist);
    static godot::Dictionary getAllSubscriptionResults();
    static godot::Dictionary getSubscriptionResults(const godot::String& objectID);
    static godot::Dictionary getAllContextSubscriptionResults();
    static godot::Dictionary getContextSubscriptionResults(const godot::String& objectID);
    static void subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime);
    static void setType(const godot::String& polygonID, const godot::String& polygonType);
    static void setShape(const godot::String& polygonID, const godot::PackedVector3Array& shape);
    static void addDynamics(const godot::String& polygonID, const godot::String& trackedObjectID, const godot::PackedFloat64Array& timeSpan, const godot::PackedFloat64Array& alphaSpan, bool looped, bool rotate);
    static void remove(const godot::String& polygonID, int layer);
    static void setFilled(const godot::String& polygonID, bool filled);
    static void setLineWidth(const godot::String& polygonID, double lineWidth);
};
