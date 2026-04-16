#include "SumoPerson.h"
#include "../SumoTypeHelper.h"
#include <libsumo/Person.h>
#include <libsumo/libtraci.h>

void SumoPerson::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getSpeed" , "personID"), &SumoPerson::getSpeed);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getPosition" , "personID", "includeZ"), &SumoPerson::getPosition);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getPosition3D" , "personID"), &SumoPerson::getPosition3D);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getRoadID" , "personID"), &SumoPerson::getRoadID);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getLaneID" , "personID"), &SumoPerson::getLaneID);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getTypeID" , "personID"), &SumoPerson::getTypeID);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getWaitingTime" , "personID"), &SumoPerson::getWaitingTime);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getNextEdge" , "personID"), &SumoPerson::getNextEdge);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getVehicle" , "personID"), &SumoPerson::getVehicle);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getRemainingStages" , "personID"), &SumoPerson::getRemainingStages);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getEdges" , "personID", "nextStageIndex"), &SumoPerson::getEdges);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getAngle" , "personID"), &SumoPerson::getAngle);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getSlope" , "personID"), &SumoPerson::getSlope);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getLanePosition" , "personID"), &SumoPerson::getLanePosition);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getWalkingDistance" , "personID", "edgeID", "pos", "laneIndex"), &SumoPerson::getWalkingDistance);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getWalkingDistance2D" , "personID", "x", "y"), &SumoPerson::getWalkingDistance2D);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("splitTaxiReservation" , "reservationID", "personIDs"), &SumoPerson::splitTaxiReservation);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getIDList" ), &SumoPerson::getIDList);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getIDCount" ), &SumoPerson::getIDCount);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoPerson::getParameter);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoPerson::setParameter);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getLength" , "typeID"), &SumoPerson::getLength);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getMaxSpeed" , "typeID"), &SumoPerson::getMaxSpeed);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getVehicleClass" , "typeID"), &SumoPerson::getVehicleClass);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getSpeedFactor" , "typeID"), &SumoPerson::getSpeedFactor);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getAccel" , "typeID"), &SumoPerson::getAccel);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getDecel" , "typeID"), &SumoPerson::getDecel);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getEmergencyDecel" , "typeID"), &SumoPerson::getEmergencyDecel);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getApparentDecel" , "typeID"), &SumoPerson::getApparentDecel);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getImperfection" , "typeID"), &SumoPerson::getImperfection);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getTau" , "typeID"), &SumoPerson::getTau);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getEmissionClass" , "typeID"), &SumoPerson::getEmissionClass);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getShapeClass" , "typeID"), &SumoPerson::getShapeClass);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getMinGap" , "typeID"), &SumoPerson::getMinGap);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getWidth" , "typeID"), &SumoPerson::getWidth);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getHeight" , "typeID"), &SumoPerson::getHeight);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getMinGapLat" , "typeID"), &SumoPerson::getMinGapLat);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getMaxSpeedLat" , "typeID"), &SumoPerson::getMaxSpeedLat);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getLateralAlignment" , "typeID"), &SumoPerson::getLateralAlignment);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getPersonCapacity" , "typeID"), &SumoPerson::getPersonCapacity);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getActionStepLength" , "typeID"), &SumoPerson::getActionStepLength);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getSpeedDeviation" , "typeID"), &SumoPerson::getSpeedDeviation);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getBoardingDuration" , "typeID"), &SumoPerson::getBoardingDuration);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getImpatience" , "typeID"), &SumoPerson::getImpatience);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("add" , "personID", "edgeID", "pos", "depart", "typeID"), &SumoPerson::add);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("appendWaitingStage" , "personID", "duration", "description", "stopID"), &SumoPerson::appendWaitingStage);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("appendWalkingStage" , "personID", "edges", "arrivalPos", "duration", "speed", "stopID"), &SumoPerson::appendWalkingStage);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("appendDrivingStage" , "personID", "toEdge", "lines", "stopID"), &SumoPerson::appendDrivingStage);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("removeStage" , "personID", "nextStageIndex"), &SumoPerson::removeStage);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("rerouteTraveltime" , "personID"), &SumoPerson::rerouteTraveltime);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("moveTo" , "personID", "laneID", "pos", "posLat"), &SumoPerson::moveTo);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("moveToXY" , "personID", "edgeID", "x", "y", "angle", "keepRoute", "matchThreshold"), &SumoPerson::moveToXY);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("setSpeed" , "personID", "speed"), &SumoPerson::setSpeed);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("setType" , "personID", "typeID"), &SumoPerson::setType);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("setLength" , "typeID", "length"), &SumoPerson::setLength);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("setMaxSpeed" , "typeID", "speed"), &SumoPerson::setMaxSpeed);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("setVehicleClass" , "typeID", "clazz"), &SumoPerson::setVehicleClass);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("setSpeedFactor" , "typeID", "factor"), &SumoPerson::setSpeedFactor);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("setAccel" , "typeID", "accel"), &SumoPerson::setAccel);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("setDecel" , "typeID", "decel"), &SumoPerson::setDecel);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("setEmergencyDecel" , "typeID", "decel"), &SumoPerson::setEmergencyDecel);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("setApparentDecel" , "typeID", "decel"), &SumoPerson::setApparentDecel);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("setImperfection" , "typeID", "imperfection"), &SumoPerson::setImperfection);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("setTau" , "typeID", "tau"), &SumoPerson::setTau);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("setEmissionClass" , "typeID", "clazz"), &SumoPerson::setEmissionClass);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("setShapeClass" , "typeID", "shapeClass"), &SumoPerson::setShapeClass);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("setWidth" , "typeID", "width"), &SumoPerson::setWidth);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("setHeight" , "typeID", "height"), &SumoPerson::setHeight);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("setMinGap" , "typeID", "minGap"), &SumoPerson::setMinGap);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("setMinGapLat" , "typeID", "minGapLat"), &SumoPerson::setMinGapLat);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("setMaxSpeedLat" , "typeID", "speed"), &SumoPerson::setMaxSpeedLat);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("setLateralAlignment" , "typeID", "latAlignment"), &SumoPerson::setLateralAlignment);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("setActionStepLength" , "typeID", "actionStepLength", "resetActionOffset"), &SumoPerson::setActionStepLength);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("setBoardingDuration" , "typeID", "boardingDuration"), &SumoPerson::setBoardingDuration);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("setImpatience" , "typeID", "impatience"), &SumoPerson::setImpatience);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoPerson::subscribe);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("unsubscribe" , "objectID"), &SumoPerson::unsubscribe);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoPerson::subscribeContext);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoPerson::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getAllSubscriptionResults" ), &SumoPerson::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoPerson::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoPerson::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoPerson::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoPerson::subscribeParameterWithKey);
}

double SumoPerson::getSpeed(const godot::String& personID) {
    auto result = libtraci::Person::getSpeed(std::string(personID.utf8().get_data()));
    return result;
}

godot::Vector3 SumoPerson::getPosition(const godot::String& personID, bool includeZ) {
    auto result = libtraci::Person::getPosition(std::string(personID.utf8().get_data()), includeZ);
    return godot::Vector3(result.x, result.y, result.z);
}

godot::Vector3 SumoPerson::getPosition3D(const godot::String& personID) {
    auto result = libtraci::Person::getPosition3D(std::string(personID.utf8().get_data()));
    return godot::Vector3(result.x, result.y, result.z);
}

godot::String SumoPerson::getRoadID(const godot::String& personID) {
    auto result = libtraci::Person::getRoadID(std::string(personID.utf8().get_data()));
    return godot::String(result.c_str());
}

godot::String SumoPerson::getLaneID(const godot::String& personID) {
    auto result = libtraci::Person::getLaneID(std::string(personID.utf8().get_data()));
    return godot::String(result.c_str());
}

godot::String SumoPerson::getTypeID(const godot::String& personID) {
    auto result = libtraci::Person::getTypeID(std::string(personID.utf8().get_data()));
    return godot::String(result.c_str());
}

double SumoPerson::getWaitingTime(const godot::String& personID) {
    auto result = libtraci::Person::getWaitingTime(std::string(personID.utf8().get_data()));
    return result;
}

godot::String SumoPerson::getNextEdge(const godot::String& personID) {
    auto result = libtraci::Person::getNextEdge(std::string(personID.utf8().get_data()));
    return godot::String(result.c_str());
}

godot::String SumoPerson::getVehicle(const godot::String& personID) {
    auto result = libtraci::Person::getVehicle(std::string(personID.utf8().get_data()));
    return godot::String(result.c_str());
}

int SumoPerson::getRemainingStages(const godot::String& personID) {
    auto result = libtraci::Person::getRemainingStages(std::string(personID.utf8().get_data()));
    return result;
}

godot::PackedStringArray SumoPerson::getEdges(const godot::String& personID, int nextStageIndex) {
    auto result = libtraci::Person::getEdges(std::string(personID.utf8().get_data()), nextStageIndex);
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

double SumoPerson::getAngle(const godot::String& personID) {
    auto result = libtraci::Person::getAngle(std::string(personID.utf8().get_data()));
    return result;
}

double SumoPerson::getSlope(const godot::String& personID) {
    auto result = libtraci::Person::getSlope(std::string(personID.utf8().get_data()));
    return result;
}

double SumoPerson::getLanePosition(const godot::String& personID) {
    auto result = libtraci::Person::getLanePosition(std::string(personID.utf8().get_data()));
    return result;
}

double SumoPerson::getWalkingDistance(const godot::String& personID, const godot::String& edgeID, double pos, int laneIndex) {
    auto result = libtraci::Person::getWalkingDistance(std::string(personID.utf8().get_data()), std::string(edgeID.utf8().get_data()), pos, laneIndex);
    return result;
}

double SumoPerson::getWalkingDistance2D(const godot::String& personID, double x, double y) {
    auto result = libtraci::Person::getWalkingDistance2D(std::string(personID.utf8().get_data()), x, y);
    return result;
}

godot::String SumoPerson::splitTaxiReservation(const godot::String& reservationID, const godot::PackedStringArray& personIDs) {
    auto result = libtraci::Person::splitTaxiReservation(std::string(reservationID.utf8().get_data()), [&]() { std::vector<std::string> c_arr; for(int i=0; i<personIDs.size(); ++i) c_arr.push_back(std::string(personIDs[i].utf8().get_data())); return c_arr; }());
    return godot::String(result.c_str());
}

godot::PackedStringArray SumoPerson::getIDList() {
    auto result = libtraci::Person::getIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoPerson::getIDCount() {
    auto result = libtraci::Person::getIDCount();
    return result;
}

godot::String SumoPerson::getParameter(const godot::String& objectID, const godot::String& param) {
    auto result = libtraci::Person::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
    return godot::String(result.c_str());
}

void SumoPerson::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    libtraci::Person::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
}

double SumoPerson::getLength(const godot::String& typeID) {
    auto result = libtraci::Person::getLength(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoPerson::getMaxSpeed(const godot::String& typeID) {
    auto result = libtraci::Person::getMaxSpeed(std::string(typeID.utf8().get_data()));
    return result;
}

godot::String SumoPerson::getVehicleClass(const godot::String& typeID) {
    auto result = libtraci::Person::getVehicleClass(std::string(typeID.utf8().get_data()));
    return godot::String(result.c_str());
}

double SumoPerson::getSpeedFactor(const godot::String& typeID) {
    auto result = libtraci::Person::getSpeedFactor(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoPerson::getAccel(const godot::String& typeID) {
    auto result = libtraci::Person::getAccel(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoPerson::getDecel(const godot::String& typeID) {
    auto result = libtraci::Person::getDecel(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoPerson::getEmergencyDecel(const godot::String& typeID) {
    auto result = libtraci::Person::getEmergencyDecel(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoPerson::getApparentDecel(const godot::String& typeID) {
    auto result = libtraci::Person::getApparentDecel(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoPerson::getImperfection(const godot::String& typeID) {
    auto result = libtraci::Person::getImperfection(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoPerson::getTau(const godot::String& typeID) {
    auto result = libtraci::Person::getTau(std::string(typeID.utf8().get_data()));
    return result;
}

godot::String SumoPerson::getEmissionClass(const godot::String& typeID) {
    auto result = libtraci::Person::getEmissionClass(std::string(typeID.utf8().get_data()));
    return godot::String(result.c_str());
}

godot::String SumoPerson::getShapeClass(const godot::String& typeID) {
    auto result = libtraci::Person::getShapeClass(std::string(typeID.utf8().get_data()));
    return godot::String(result.c_str());
}

double SumoPerson::getMinGap(const godot::String& typeID) {
    auto result = libtraci::Person::getMinGap(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoPerson::getWidth(const godot::String& typeID) {
    auto result = libtraci::Person::getWidth(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoPerson::getHeight(const godot::String& typeID) {
    auto result = libtraci::Person::getHeight(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoPerson::getMinGapLat(const godot::String& typeID) {
    auto result = libtraci::Person::getMinGapLat(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoPerson::getMaxSpeedLat(const godot::String& typeID) {
    auto result = libtraci::Person::getMaxSpeedLat(std::string(typeID.utf8().get_data()));
    return result;
}

godot::String SumoPerson::getLateralAlignment(const godot::String& typeID) {
    auto result = libtraci::Person::getLateralAlignment(std::string(typeID.utf8().get_data()));
    return godot::String(result.c_str());
}

int SumoPerson::getPersonCapacity(const godot::String& typeID) {
    auto result = libtraci::Person::getPersonCapacity(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoPerson::getActionStepLength(const godot::String& typeID) {
    auto result = libtraci::Person::getActionStepLength(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoPerson::getSpeedDeviation(const godot::String& typeID) {
    auto result = libtraci::Person::getSpeedDeviation(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoPerson::getBoardingDuration(const godot::String& typeID) {
    auto result = libtraci::Person::getBoardingDuration(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoPerson::getImpatience(const godot::String& typeID) {
    auto result = libtraci::Person::getImpatience(std::string(typeID.utf8().get_data()));
    return result;
}

void SumoPerson::add(const godot::String& personID, const godot::String& edgeID, double pos, double depart, const godot::String& typeID) {
    libtraci::Person::add(std::string(personID.utf8().get_data()), std::string(edgeID.utf8().get_data()), pos, depart, std::string(typeID.utf8().get_data()));
}

void SumoPerson::appendWaitingStage(const godot::String& personID, double duration, const godot::String& description, const godot::String& stopID) {
    libtraci::Person::appendWaitingStage(std::string(personID.utf8().get_data()), duration, std::string(description.utf8().get_data()), std::string(stopID.utf8().get_data()));
}

void SumoPerson::appendWalkingStage(const godot::String& personID, const godot::PackedStringArray& edges, double arrivalPos, double duration, double speed, const godot::String& stopID) {
    libtraci::Person::appendWalkingStage(std::string(personID.utf8().get_data()), [&]() { std::vector<std::string> c_arr; for(int i=0; i<edges.size(); ++i) c_arr.push_back(std::string(edges[i].utf8().get_data())); return c_arr; }(), arrivalPos, duration, speed, std::string(stopID.utf8().get_data()));
}

void SumoPerson::appendDrivingStage(const godot::String& personID, const godot::String& toEdge, const godot::String& lines, const godot::String& stopID) {
    libtraci::Person::appendDrivingStage(std::string(personID.utf8().get_data()), std::string(toEdge.utf8().get_data()), std::string(lines.utf8().get_data()), std::string(stopID.utf8().get_data()));
}

void SumoPerson::removeStage(const godot::String& personID, int nextStageIndex) {
    libtraci::Person::removeStage(std::string(personID.utf8().get_data()), nextStageIndex);
}

void SumoPerson::rerouteTraveltime(const godot::String& personID) {
    libtraci::Person::rerouteTraveltime(std::string(personID.utf8().get_data()));
}

void SumoPerson::moveTo(const godot::String& personID, const godot::String& laneID, double pos, double posLat) {
    libtraci::Person::moveTo(std::string(personID.utf8().get_data()), std::string(laneID.utf8().get_data()), pos, posLat);
}

void SumoPerson::moveToXY(const godot::String& personID, const godot::String& edgeID, double x, double y, double angle, int keepRoute, double matchThreshold) {
    libtraci::Person::moveToXY(std::string(personID.utf8().get_data()), std::string(edgeID.utf8().get_data()), x, y, angle, keepRoute, matchThreshold);
}

void SumoPerson::setSpeed(const godot::String& personID, double speed) {
    libtraci::Person::setSpeed(std::string(personID.utf8().get_data()), speed);
}

void SumoPerson::setType(const godot::String& personID, const godot::String& typeID) {
    libtraci::Person::setType(std::string(personID.utf8().get_data()), std::string(typeID.utf8().get_data()));
}

void SumoPerson::setLength(const godot::String& typeID, double length) {
    libtraci::Person::setLength(std::string(typeID.utf8().get_data()), length);
}

void SumoPerson::setMaxSpeed(const godot::String& typeID, double speed) {
    libtraci::Person::setMaxSpeed(std::string(typeID.utf8().get_data()), speed);
}

void SumoPerson::setVehicleClass(const godot::String& typeID, const godot::String& clazz) {
    libtraci::Person::setVehicleClass(std::string(typeID.utf8().get_data()), std::string(clazz.utf8().get_data()));
}

void SumoPerson::setSpeedFactor(const godot::String& typeID, double factor) {
    libtraci::Person::setSpeedFactor(std::string(typeID.utf8().get_data()), factor);
}

void SumoPerson::setAccel(const godot::String& typeID, double accel) {
    libtraci::Person::setAccel(std::string(typeID.utf8().get_data()), accel);
}

void SumoPerson::setDecel(const godot::String& typeID, double decel) {
    libtraci::Person::setDecel(std::string(typeID.utf8().get_data()), decel);
}

void SumoPerson::setEmergencyDecel(const godot::String& typeID, double decel) {
    libtraci::Person::setEmergencyDecel(std::string(typeID.utf8().get_data()), decel);
}

void SumoPerson::setApparentDecel(const godot::String& typeID, double decel) {
    libtraci::Person::setApparentDecel(std::string(typeID.utf8().get_data()), decel);
}

void SumoPerson::setImperfection(const godot::String& typeID, double imperfection) {
    libtraci::Person::setImperfection(std::string(typeID.utf8().get_data()), imperfection);
}

void SumoPerson::setTau(const godot::String& typeID, double tau) {
    libtraci::Person::setTau(std::string(typeID.utf8().get_data()), tau);
}

void SumoPerson::setEmissionClass(const godot::String& typeID, const godot::String& clazz) {
    libtraci::Person::setEmissionClass(std::string(typeID.utf8().get_data()), std::string(clazz.utf8().get_data()));
}

void SumoPerson::setShapeClass(const godot::String& typeID, const godot::String& shapeClass) {
    libtraci::Person::setShapeClass(std::string(typeID.utf8().get_data()), std::string(shapeClass.utf8().get_data()));
}

void SumoPerson::setWidth(const godot::String& typeID, double width) {
    libtraci::Person::setWidth(std::string(typeID.utf8().get_data()), width);
}

void SumoPerson::setHeight(const godot::String& typeID, double height) {
    libtraci::Person::setHeight(std::string(typeID.utf8().get_data()), height);
}

void SumoPerson::setMinGap(const godot::String& typeID, double minGap) {
    libtraci::Person::setMinGap(std::string(typeID.utf8().get_data()), minGap);
}

void SumoPerson::setMinGapLat(const godot::String& typeID, double minGapLat) {
    libtraci::Person::setMinGapLat(std::string(typeID.utf8().get_data()), minGapLat);
}

void SumoPerson::setMaxSpeedLat(const godot::String& typeID, double speed) {
    libtraci::Person::setMaxSpeedLat(std::string(typeID.utf8().get_data()), speed);
}

void SumoPerson::setLateralAlignment(const godot::String& typeID, const godot::String& latAlignment) {
    libtraci::Person::setLateralAlignment(std::string(typeID.utf8().get_data()), std::string(latAlignment.utf8().get_data()));
}

void SumoPerson::setActionStepLength(const godot::String& typeID, double actionStepLength, bool resetActionOffset) {
    libtraci::Person::setActionStepLength(std::string(typeID.utf8().get_data()), actionStepLength, resetActionOffset);
}

void SumoPerson::setBoardingDuration(const godot::String& typeID, double boardingDuration) {
    libtraci::Person::setBoardingDuration(std::string(typeID.utf8().get_data()), boardingDuration);
}

void SumoPerson::setImpatience(const godot::String& typeID, double impatience) {
    libtraci::Person::setImpatience(std::string(typeID.utf8().get_data()), impatience);
}

void SumoPerson::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::Person::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoPerson::unsubscribe(const godot::String& objectID) {
    libtraci::Person::unsubscribe(std::string(objectID.utf8().get_data()));
}

void SumoPerson::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::Person::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoPerson::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    libtraci::Person::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
}

godot::Dictionary SumoPerson::getAllSubscriptionResults() {
    auto result = libtraci::Person::getAllSubscriptionResults();
    return SumoTypeHelper::to_godot_subscriptions(result);
}

godot::Dictionary SumoPerson::getSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::Person::getSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot(result);
}

godot::Dictionary SumoPerson::getAllContextSubscriptionResults() {
    auto result = libtraci::Person::getAllContextSubscriptionResults();
    return SumoTypeHelper::to_godot_context_subscriptions(result);
}

godot::Dictionary SumoPerson::getContextSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::Person::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot_subscriptions(result);
}

void SumoPerson::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    libtraci::Person::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
}

