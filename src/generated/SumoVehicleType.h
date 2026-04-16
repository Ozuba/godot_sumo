#pragma once
#include <godot_cpp/classes/object.hpp>
#include <godot_cpp/core/class_db.hpp>
#include <godot_cpp/variant/string.hpp>
#include <godot_cpp/variant/packed_string_array.hpp>
#include <godot_cpp/variant/vector3.hpp>
#include <godot_cpp/variant/packed_float64_array.hpp>
#include <godot_cpp/variant/packed_int32_array.hpp>

class SumoVehicleType : public godot::Object {
    GDCLASS(SumoVehicleType, godot::Object);
protected:
    static void _bind_methods();
public:
    static double getLength(const godot::String& typeID);
    static double getMaxSpeed(const godot::String& typeID);
    static godot::String getVehicleClass(const godot::String& typeID);
    static double getSpeedFactor(const godot::String& typeID);
    static double getAccel(const godot::String& typeID);
    static double getDecel(const godot::String& typeID);
    static double getEmergencyDecel(const godot::String& typeID);
    static double getApparentDecel(const godot::String& typeID);
    static double getImperfection(const godot::String& typeID);
    static double getTau(const godot::String& typeID);
    static godot::String getEmissionClass(const godot::String& typeID);
    static godot::String getShapeClass(const godot::String& typeID);
    static double getMinGap(const godot::String& typeID);
    static double getWidth(const godot::String& typeID);
    static double getHeight(const godot::String& typeID);
    static double getMass(const godot::String& typeID);
    static double getMinGapLat(const godot::String& typeID);
    static double getMaxSpeedLat(const godot::String& typeID);
    static godot::String getLateralAlignment(const godot::String& typeID);
    static int getPersonCapacity(const godot::String& typeID);
    static double getActionStepLength(const godot::String& typeID);
    static double getSpeedDeviation(const godot::String& typeID);
    static double getBoardingDuration(const godot::String& typeID);
    static double getImpatience(const godot::String& typeID);
    static godot::PackedStringArray getIDList();
    static int getIDCount();
    static godot::String getParameter(const godot::String& objectID, const godot::String& param);
    static void setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value);
    static void setLength(const godot::String& typeID, double length);
    static void setMaxSpeed(const godot::String& typeID, double speed);
    static void setVehicleClass(const godot::String& typeID, const godot::String& clazz);
    static void setSpeedFactor(const godot::String& typeID, double factor);
    static void setAccel(const godot::String& typeID, double accel);
    static void setDecel(const godot::String& typeID, double decel);
    static void setEmergencyDecel(const godot::String& typeID, double decel);
    static void setApparentDecel(const godot::String& typeID, double decel);
    static void setImperfection(const godot::String& typeID, double imperfection);
    static void setTau(const godot::String& typeID, double tau);
    static void setEmissionClass(const godot::String& typeID, const godot::String& clazz);
    static void setShapeClass(const godot::String& typeID, const godot::String& shapeClass);
    static void setWidth(const godot::String& typeID, double width);
    static void setHeight(const godot::String& typeID, double height);
    static void setMass(const godot::String& typeID, double mass);
    static void setMinGap(const godot::String& typeID, double minGap);
    static void setMinGapLat(const godot::String& typeID, double minGapLat);
    static void setMaxSpeedLat(const godot::String& typeID, double speed);
    static void setLateralAlignment(const godot::String& typeID, const godot::String& latAlignment);
    static void setActionStepLength(const godot::String& typeID, double actionStepLength, bool resetActionOffset);
    static void setBoardingDuration(const godot::String& typeID, double boardingDuration);
    static void setImpatience(const godot::String& typeID, double impatience);
    static void copy(const godot::String& origTypeID, const godot::String& newTypeID);
    static void setSpeedDeviation(const godot::String& typeID, double deviation);
    static double getScale(const godot::String& typeID);
    static void setScale(const godot::String& typeID, double value);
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
