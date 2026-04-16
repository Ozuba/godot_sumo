#pragma once
#include <godot_cpp/classes/object.hpp>
#include <godot_cpp/core/class_db.hpp>
#include <godot_cpp/variant/string.hpp>
#include <godot_cpp/variant/packed_string_array.hpp>
#include <godot_cpp/variant/vector3.hpp>
#include <godot_cpp/variant/packed_float64_array.hpp>
#include <godot_cpp/variant/packed_int32_array.hpp>

class SumoCalibrator : public godot::Object {
    GDCLASS(SumoCalibrator, godot::Object);
protected:
    static void _bind_methods();
public:
    static godot::String getEdgeID(const godot::String& calibratorID);
    static godot::String getLaneID(const godot::String& calibratorID);
    static double getVehsPerHour(const godot::String& calibratorID);
    static double getSpeed(const godot::String& calibratorID);
    static godot::String getTypeID(const godot::String& calibratorID);
    static double getBegin(const godot::String& calibratorID);
    static double getEnd(const godot::String& calibratorID);
    static godot::String getRouteID(const godot::String& calibratorID);
    static godot::String getRouteProbeID(const godot::String& calibratorID);
    static godot::PackedStringArray getVTypes(const godot::String& calibratorID);
    static int getPassed(const godot::String& calibratorID);
    static int getInserted(const godot::String& calibratorID);
    static int getRemoved(const godot::String& calibratorID);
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
    static void setFlow(const godot::String& calibratorID, double begin, double end, double vehsPerHour, double speed, const godot::String& typeID, const godot::String& routeID, const godot::String& departLane, const godot::String& departSpeed);
};
