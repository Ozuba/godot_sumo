#pragma once
#include <godot_cpp/classes/object.hpp>
#include <godot_cpp/core/class_db.hpp>
#include <godot_cpp/variant/string.hpp>
#include <godot_cpp/variant/packed_string_array.hpp>
#include <godot_cpp/variant/vector3.hpp>
#include <godot_cpp/variant/packed_float64_array.hpp>
#include <godot_cpp/variant/packed_int32_array.hpp>

class SumoChargingStation : public godot::Object {
    GDCLASS(SumoChargingStation, godot::Object);
protected:
    static void _bind_methods();
public:
    static godot::String getLaneID(const godot::String& stopID);
    static double getStartPos(const godot::String& stopID);
    static double getEndPos(const godot::String& stopID);
    static godot::String getName(const godot::String& stopID);
    static int getVehicleCount(const godot::String& stopID);
    static godot::PackedStringArray getVehicleIDs(const godot::String& stopID);
    static double getChargingPower(const godot::String& stopID);
    static double getEfficiency(const godot::String& stopID);
    static double getChargeDelay(const godot::String& stopID);
    static int getChargeInTransit(const godot::String& stopID);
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
    static void setChargingPower(const godot::String& stopID, double power);
    static void setEfficiency(const godot::String& stopID, double efficiency);
    static void setChargeDelay(const godot::String& stopID, double delay);
    static void setChargeInTransit(const godot::String& stopID, bool inTransit);
};
