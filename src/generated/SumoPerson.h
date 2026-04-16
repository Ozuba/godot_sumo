#pragma once
#include <godot_cpp/classes/object.hpp>
#include <godot_cpp/core/class_db.hpp>
#include <godot_cpp/variant/string.hpp>
#include <godot_cpp/variant/packed_string_array.hpp>
#include <godot_cpp/variant/vector3.hpp>
#include <godot_cpp/variant/packed_float64_array.hpp>
#include <godot_cpp/variant/packed_int32_array.hpp>

class SumoPerson : public godot::Object {
    GDCLASS(SumoPerson, godot::Object);
protected:
    static void _bind_methods();
public:
    static double getSpeed(const godot::String& personID);
    static godot::Vector3 getPosition(const godot::String& personID, bool includeZ);
    static godot::Vector3 getPosition3D(const godot::String& personID);
    static godot::String getRoadID(const godot::String& personID);
    static godot::String getLaneID(const godot::String& personID);
    static godot::String getTypeID(const godot::String& personID);
    static double getWaitingTime(const godot::String& personID);
    static godot::String getNextEdge(const godot::String& personID);
    static godot::String getVehicle(const godot::String& personID);
    static int getRemainingStages(const godot::String& personID);
    static godot::Dictionary getStage(const godot::String& personID, int nextStageIndex);
    static godot::PackedStringArray getEdges(const godot::String& personID, int nextStageIndex);
    static double getAngle(const godot::String& personID);
    static double getSlope(const godot::String& personID);
    static double getLanePosition(const godot::String& personID);
    static double getWalkingDistance(const godot::String& personID, const godot::String& edgeID, double pos, int laneIndex);
    static double getWalkingDistance2D(const godot::String& personID, double x, double y);
    static godot::String splitTaxiReservation(const godot::String& reservationID, const godot::PackedStringArray& personIDs);
    static godot::PackedStringArray getIDList();
    static int getIDCount();
    static godot::String getParameter(const godot::String& objectID, const godot::String& param);
    static void setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value);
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
    static double getMinGapLat(const godot::String& typeID);
    static double getMaxSpeedLat(const godot::String& typeID);
    static godot::String getLateralAlignment(const godot::String& typeID);
    static int getPersonCapacity(const godot::String& typeID);
    static double getActionStepLength(const godot::String& typeID);
    static double getSpeedDeviation(const godot::String& typeID);
    static double getBoardingDuration(const godot::String& typeID);
    static double getImpatience(const godot::String& typeID);
    static void add(const godot::String& personID, const godot::String& edgeID, double pos, double depart, const godot::String& typeID);
    static void appendStage(const godot::String& personID, godot::Dictionary stage);
    static void replaceStage(const godot::String& personID, int stageIndex, godot::Dictionary stage);
    static void appendWaitingStage(const godot::String& personID, double duration, const godot::String& description, const godot::String& stopID);
    static void appendWalkingStage(const godot::String& personID, const godot::PackedStringArray& edges, double arrivalPos, double duration, double speed, const godot::String& stopID);
    static void appendDrivingStage(const godot::String& personID, const godot::String& toEdge, const godot::String& lines, const godot::String& stopID);
    static void removeStage(const godot::String& personID, int nextStageIndex);
    static void rerouteTraveltime(const godot::String& personID);
    static void moveTo(const godot::String& personID, const godot::String& laneID, double pos, double posLat);
    static void moveToXY(const godot::String& personID, const godot::String& edgeID, double x, double y, double angle, int keepRoute, double matchThreshold);
    static void setSpeed(const godot::String& personID, double speed);
    static void setType(const godot::String& personID, const godot::String& typeID);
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
    static void setMinGap(const godot::String& typeID, double minGap);
    static void setMinGapLat(const godot::String& typeID, double minGapLat);
    static void setMaxSpeedLat(const godot::String& typeID, double speed);
    static void setLateralAlignment(const godot::String& typeID, const godot::String& latAlignment);
    static void setActionStepLength(const godot::String& typeID, double actionStepLength, bool resetActionOffset);
    static void setBoardingDuration(const godot::String& typeID, double boardingDuration);
    static void setImpatience(const godot::String& typeID, double impatience);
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
