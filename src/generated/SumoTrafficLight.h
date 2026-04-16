#pragma once
#include <godot_cpp/classes/object.hpp>
#include <godot_cpp/core/class_db.hpp>
#include <godot_cpp/variant/string.hpp>
#include <godot_cpp/variant/packed_string_array.hpp>
#include <godot_cpp/variant/vector3.hpp>
#include <godot_cpp/variant/packed_float64_array.hpp>
#include <godot_cpp/variant/packed_int32_array.hpp>

class SumoTrafficLight : public godot::Object {
    GDCLASS(SumoTrafficLight, godot::Object);
protected:
    static void _bind_methods();
public:
    static godot::String getRedYellowGreenState(const godot::String& tlsID);
    static godot::Array getAllProgramLogics(const godot::String& tlsID);
    static godot::PackedStringArray getControlledJunctions(const godot::String& tlsID);
    static godot::PackedStringArray getControlledLanes(const godot::String& tlsID);
    static godot::Array getControlledLinks(const godot::String& tlsID);
    static godot::String getProgram(const godot::String& tlsID);
    static int getPhase(const godot::String& tlsID);
    static godot::String getPhaseName(const godot::String& tlsID);
    static double getPhaseDuration(const godot::String& tlsID);
    static double getNextSwitch(const godot::String& tlsID);
    static double getSpentDuration(const godot::String& tlsID);
    static int getServedPersonCount(const godot::String& tlsID, int index);
    static godot::PackedStringArray getBlockingVehicles(const godot::String& tlsID, int linkIndex);
    static godot::PackedStringArray getRivalVehicles(const godot::String& tlsID, int linkIndex);
    static godot::PackedStringArray getPriorityVehicles(const godot::String& tlsID, int linkIndex);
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
    static void setRedYellowGreenState(const godot::String& tlsID, const godot::String& state);
    static void setPhase(const godot::String& tlsID, int index);
    static void setPhaseName(const godot::String& tlsID, const godot::String& name);
    static void setProgram(const godot::String& tlsID, const godot::String& programID);
    static void setPhaseDuration(const godot::String& tlsID, double phaseDuration);
    static void setProgramLogic(const godot::String& tlsID, godot::Dictionary logic);
    static void addConstraint(const godot::String& tlsID, const godot::String& tripId, const godot::String& foeSignal, const godot::String& foeId, int type, int limit);
    static void removeConstraints(const godot::String& tlsID, const godot::String& tripId, const godot::String& foeSignal, const godot::String& foeId);
    static void updateConstraints(const godot::String& vehID, const godot::String& tripId);
    static godot::Array getCompleteRedYellowGreenDefinition(const godot::String& tlsID);
    static void setCompleteRedYellowGreenDefinition(const godot::String& tlsID, godot::Dictionary logic);
    static void setNemaSplits(const godot::String& tlsID, const godot::PackedFloat64Array& splits);
    static void setNemaMaxGreens(const godot::String& tlsID, const godot::PackedFloat64Array& maxGreens);
    static void setNemaCycleLength(const godot::String& tlsID, double cycleLength);
    static void setNemaOffset(const godot::String& tlsID, double offset);
};
