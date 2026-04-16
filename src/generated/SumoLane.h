#pragma once
#include <godot_cpp/classes/object.hpp>
#include <godot_cpp/core/class_db.hpp>
#include <godot_cpp/variant/string.hpp>
#include <godot_cpp/variant/packed_string_array.hpp>
#include <godot_cpp/variant/vector3.hpp>
#include <godot_cpp/variant/packed_float64_array.hpp>
#include <godot_cpp/variant/packed_int32_array.hpp>

class SumoLane : public godot::Object {
    GDCLASS(SumoLane, godot::Object);
protected:
    static void _bind_methods();
public:
    static int getLinkNumber(const godot::String& laneID);
    static godot::String getEdgeID(const godot::String& laneID);
    static double getLength(const godot::String& laneID);
    static double getMaxSpeed(const godot::String& laneID);
    static double getFriction(const godot::String& laneID);
    static godot::PackedStringArray getAllowed(const godot::String& laneID);
    static godot::PackedStringArray getDisallowed(const godot::String& laneID);
    static godot::PackedStringArray getChangePermissions(const godot::String& laneID, int direction);
    static godot::Array getLinks(const godot::String& laneID);
    static godot::PackedVector3Array getShape(const godot::String& laneID);
    static double getWidth(const godot::String& laneID);
    static double getCO2Emission(const godot::String& laneID);
    static double getCOEmission(const godot::String& laneID);
    static double getHCEmission(const godot::String& laneID);
    static double getPMxEmission(const godot::String& laneID);
    static double getNOxEmission(const godot::String& laneID);
    static double getFuelConsumption(const godot::String& laneID);
    static double getNoiseEmission(const godot::String& laneID);
    static double getElectricityConsumption(const godot::String& laneID);
    static double getLastStepMeanSpeed(const godot::String& laneID);
    static double getLastStepOccupancy(const godot::String& laneID);
    static double getLastStepLength(const godot::String& laneID);
    static double getWaitingTime(const godot::String& laneID);
    static double getTraveltime(const godot::String& laneID);
    static int getLastStepVehicleNumber(const godot::String& laneID);
    static int getLastStepHaltingNumber(const godot::String& laneID);
    static godot::PackedStringArray getLastStepVehicleIDs(const godot::String& laneID);
    static godot::PackedStringArray getFoes(const godot::String& laneID, const godot::String& toLaneID);
    static godot::PackedStringArray getInternalFoes(const godot::String& laneID);
    static godot::PackedStringArray getPendingVehicles(const godot::String& laneID);
    static double getAngle(const godot::String& laneID, double relativePosition);
    static godot::String getBidiLane(const godot::String& laneID);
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
    static void setAllowed(const godot::String& laneID, const godot::String& allowedClasses);
    static void setAllowed_1(const godot::String& laneID, const godot::PackedStringArray& allowedClasses);
    static void setDisallowed(const godot::String& laneID, const godot::String& disallowedClasses);
    static void setDisallowed_1(const godot::String& laneID, const godot::PackedStringArray& disallowedClasses);
    static void setChangePermissions(const godot::String& laneID, const godot::PackedStringArray& allowedClasses, int direction);
    static void setMaxSpeed(const godot::String& laneID, double speed);
    static void setLength(const godot::String& laneID, double length);
    static void setFriction(const godot::String& laneID, double friction);
};
