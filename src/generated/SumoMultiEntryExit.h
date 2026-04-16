#pragma once
#include <godot_cpp/classes/object.hpp>
#include <godot_cpp/core/class_db.hpp>
#include <godot_cpp/variant/string.hpp>
#include <godot_cpp/variant/packed_string_array.hpp>
#include <godot_cpp/variant/vector3.hpp>
#include <godot_cpp/variant/packed_float64_array.hpp>
#include <godot_cpp/variant/packed_int32_array.hpp>

class SumoMultiEntryExit : public godot::Object {
    GDCLASS(SumoMultiEntryExit, godot::Object);
protected:
    static void _bind_methods();
public:
    static godot::PackedStringArray getEntryLanes(const godot::String& detID);
    static godot::PackedStringArray getExitLanes(const godot::String& detID);
    static godot::PackedFloat64Array getEntryPositions(const godot::String& detID);
    static godot::PackedFloat64Array getExitPositions(const godot::String& detID);
    static int getLastStepVehicleNumber(const godot::String& detID);
    static double getLastStepMeanSpeed(const godot::String& detID);
    static godot::PackedStringArray getLastStepVehicleIDs(const godot::String& detID);
    static int getLastStepHaltingNumber(const godot::String& detID);
    static double getLastIntervalMeanTravelTime(const godot::String& detID);
    static double getLastIntervalMeanHaltsPerVehicle(const godot::String& detID);
    static double getLastIntervalMeanTimeLoss(const godot::String& detID);
    static int getLastIntervalVehicleSum(const godot::String& detID);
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
