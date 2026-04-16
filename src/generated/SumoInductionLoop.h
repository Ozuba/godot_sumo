#pragma once
#include <godot_cpp/classes/object.hpp>
#include <godot_cpp/core/class_db.hpp>
#include <godot_cpp/variant/string.hpp>
#include <godot_cpp/variant/packed_string_array.hpp>
#include <godot_cpp/variant/vector3.hpp>
#include <godot_cpp/variant/packed_float64_array.hpp>
#include <godot_cpp/variant/packed_int32_array.hpp>

class SumoInductionLoop : public godot::Object {
    GDCLASS(SumoInductionLoop, godot::Object);
protected:
    static void _bind_methods();
public:
    static double getPosition(const godot::String& loopID);
    static godot::String getLaneID(const godot::String& loopID);
    static int getLastStepVehicleNumber(const godot::String& loopID);
    static double getLastStepMeanSpeed(const godot::String& loopID);
    static godot::PackedStringArray getLastStepVehicleIDs(const godot::String& loopID);
    static double getLastStepOccupancy(const godot::String& loopID);
    static double getLastStepMeanLength(const godot::String& loopID);
    static double getTimeSinceDetection(const godot::String& loopID);
    static double getIntervalOccupancy(const godot::String& loopID);
    static double getIntervalMeanSpeed(const godot::String& loopID);
    static int getIntervalVehicleNumber(const godot::String& loopID);
    static godot::PackedStringArray getIntervalVehicleIDs(const godot::String& loopID);
    static double getLastIntervalOccupancy(const godot::String& loopID);
    static double getLastIntervalMeanSpeed(const godot::String& loopID);
    static int getLastIntervalVehicleNumber(const godot::String& loopID);
    static godot::PackedStringArray getLastIntervalVehicleIDs(const godot::String& loopID);
    static void overrideTimeSinceDetection(const godot::String& loopID, double time);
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
};
