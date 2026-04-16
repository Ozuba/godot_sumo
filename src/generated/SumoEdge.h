#pragma once
#include <godot_cpp/classes/object.hpp>
#include <godot_cpp/core/class_db.hpp>
#include <godot_cpp/variant/string.hpp>
#include <godot_cpp/variant/packed_string_array.hpp>
#include <godot_cpp/variant/vector3.hpp>
#include <godot_cpp/variant/packed_float64_array.hpp>
#include <godot_cpp/variant/packed_int32_array.hpp>

class SumoEdge : public godot::Object {
    GDCLASS(SumoEdge, godot::Object);
protected:
    static void _bind_methods();
public:
    static double getAdaptedTraveltime(const godot::String& edgeID, double time);
    static double getEffort(const godot::String& edgeID, double time);
    static double getTraveltime(const godot::String& edgeID);
    static double getWaitingTime(const godot::String& edgeID);
    static godot::PackedStringArray getLastStepPersonIDs(const godot::String& edgeID);
    static godot::PackedStringArray getLastStepVehicleIDs(const godot::String& edgeID);
    static double getCO2Emission(const godot::String& edgeID);
    static double getCOEmission(const godot::String& edgeID);
    static double getHCEmission(const godot::String& edgeID);
    static double getPMxEmission(const godot::String& edgeID);
    static double getNOxEmission(const godot::String& edgeID);
    static double getFuelConsumption(const godot::String& edgeID);
    static double getNoiseEmission(const godot::String& edgeID);
    static double getElectricityConsumption(const godot::String& edgeID);
    static int getLastStepVehicleNumber(const godot::String& edgeID);
    static double getLastStepMeanSpeed(const godot::String& edgeID);
    static double getMeanFriction(const godot::String& edgeID);
    static double getLastStepOccupancy(const godot::String& edgeID);
    static int getLastStepHaltingNumber(const godot::String& edgeID);
    static double getLastStepLength(const godot::String& edgeID);
    static int getLaneNumber(const godot::String& edgeID);
    static godot::String getStreetName(const godot::String& edgeID);
    static godot::PackedStringArray getPendingVehicles(const godot::String& edgeID);
    static double getAngle(const godot::String& edgeID, double relativePosition);
    static godot::String getFromJunction(const godot::String& edgeID);
    static godot::String getToJunction(const godot::String& edgeID);
    static godot::String getBidiEdge(const godot::String& edgeID);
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
    static void setAllowed(const godot::String& edgeID, const godot::String& allowedClasses);
    static void setAllowed_1(const godot::String& edgeID, const godot::PackedStringArray& allowedClasses);
    static void setDisallowed(const godot::String& edgeID, const godot::String& disallowedClasses);
    static void setDisallowed_1(const godot::String& edgeID, const godot::PackedStringArray& disallowedClasses);
    static void adaptTraveltime(const godot::String& edgeID, double time, double beginSeconds, double endSeconds);
    static void setEffort(const godot::String& edgeID, double effort, double beginSeconds, double endSeconds);
    static void setMaxSpeed(const godot::String& edgeID, double speed);
    static void setFriction(const godot::String& edgeID, double friction);
};
