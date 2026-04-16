#include "SumoVehicle.h"
#include "../SumoTypeHelper.h"
#include <libsumo/Vehicle.h>
#include <libsumo/libtraci.h>

void SumoVehicle::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getSpeed" , "vehID"), &SumoVehicle::getSpeed);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getLateralSpeed" , "vehID"), &SumoVehicle::getLateralSpeed);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getAcceleration" , "vehID"), &SumoVehicle::getAcceleration);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getSpeedWithoutTraCI" , "vehID"), &SumoVehicle::getSpeedWithoutTraCI);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getPosition" , "vehID", "includeZ"), &SumoVehicle::getPosition);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getPosition3D" , "vehID"), &SumoVehicle::getPosition3D);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getAngle" , "vehID"), &SumoVehicle::getAngle);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getSlope" , "vehID"), &SumoVehicle::getSlope);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getRoadID" , "vehID"), &SumoVehicle::getRoadID);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getLaneID" , "vehID"), &SumoVehicle::getLaneID);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getLaneIndex" , "vehID"), &SumoVehicle::getLaneIndex);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getSegmentID" , "vehID"), &SumoVehicle::getSegmentID);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getSegmentIndex" , "vehID"), &SumoVehicle::getSegmentIndex);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getTypeID" , "vehID"), &SumoVehicle::getTypeID);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getRouteID" , "vehID"), &SumoVehicle::getRouteID);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getDeparture" , "vehID"), &SumoVehicle::getDeparture);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getDepartDelay" , "vehID"), &SumoVehicle::getDepartDelay);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getRouteIndex" , "vehID"), &SumoVehicle::getRouteIndex);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getLanePosition" , "vehID"), &SumoVehicle::getLanePosition);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getLateralLanePosition" , "vehID"), &SumoVehicle::getLateralLanePosition);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getCO2Emission" , "vehID"), &SumoVehicle::getCO2Emission);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getCOEmission" , "vehID"), &SumoVehicle::getCOEmission);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getHCEmission" , "vehID"), &SumoVehicle::getHCEmission);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getPMxEmission" , "vehID"), &SumoVehicle::getPMxEmission);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getNOxEmission" , "vehID"), &SumoVehicle::getNOxEmission);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getFuelConsumption" , "vehID"), &SumoVehicle::getFuelConsumption);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getNoiseEmission" , "vehID"), &SumoVehicle::getNoiseEmission);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getElectricityConsumption" , "vehID"), &SumoVehicle::getElectricityConsumption);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getPersonNumber" , "vehID"), &SumoVehicle::getPersonNumber);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getPersonIDList" , "vehID"), &SumoVehicle::getPersonIDList);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getWaitingTime" , "vehID"), &SumoVehicle::getWaitingTime);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getAccumulatedWaitingTime" , "vehID"), &SumoVehicle::getAccumulatedWaitingTime);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getAdaptedTraveltime" , "vehID", "time", "edgeID"), &SumoVehicle::getAdaptedTraveltime);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getEffort" , "vehID", "time", "edgeID"), &SumoVehicle::getEffort);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("isRouteValid" , "vehID"), &SumoVehicle::isRouteValid);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getRoute_2" , "vehID"), &SumoVehicle::getRoute_2);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getSignals" , "vehID"), &SumoVehicle::getSignals);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getStopState" , "vehID"), &SumoVehicle::getStopState);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getStopParameter" , "vehID", "nextStopIndex", "param", "customParam"), &SumoVehicle::getStopParameter);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getDistance" , "vehID"), &SumoVehicle::getDistance);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getDrivingDistance" , "vehID", "edgeID", "pos", "laneIndex"), &SumoVehicle::getDrivingDistance);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getDrivingDistance2D" , "vehID", "x", "y"), &SumoVehicle::getDrivingDistance2D);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getAllowedSpeed" , "vehID"), &SumoVehicle::getAllowedSpeed);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getSpeedMode" , "vehID"), &SumoVehicle::getSpeedMode);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getLaneChangeMode" , "vehID"), &SumoVehicle::getLaneChangeMode);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getRoutingMode" , "vehID"), &SumoVehicle::getRoutingMode);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getLine" , "vehID"), &SumoVehicle::getLine);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getVia" , "vehID"), &SumoVehicle::getVia);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getLastActionTime" , "vehID"), &SumoVehicle::getLastActionTime);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getFollowSpeed" , "vehID", "speed", "gap", "leaderSpeed", "leaderMaxDecel", "leaderID"), &SumoVehicle::getFollowSpeed);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getSecureGap" , "vehID", "speed", "leaderSpeed", "leaderMaxDecel", "leaderID"), &SumoVehicle::getSecureGap);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getStopSpeed" , "vehID", "speed", "gap"), &SumoVehicle::getStopSpeed);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getStopDelay" , "vehID"), &SumoVehicle::getStopDelay);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getStopArrivalDelay" , "vehID"), &SumoVehicle::getStopArrivalDelay);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getTimeLoss" , "vehID"), &SumoVehicle::getTimeLoss);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getTaxiFleet" , "taxiState"), &SumoVehicle::getTaxiFleet);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getLoadedIDList" ), &SumoVehicle::getLoadedIDList);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getTeleportingIDList" ), &SumoVehicle::getTeleportingIDList);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getIDList" ), &SumoVehicle::getIDList);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getIDCount" ), &SumoVehicle::getIDCount);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoVehicle::getParameter);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoVehicle::setParameter);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getLength" , "typeID"), &SumoVehicle::getLength);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getMaxSpeed" , "typeID"), &SumoVehicle::getMaxSpeed);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getVehicleClass" , "typeID"), &SumoVehicle::getVehicleClass);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getSpeedFactor" , "typeID"), &SumoVehicle::getSpeedFactor);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getAccel_1" , "typeID"), &SumoVehicle::getAccel_1);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getDecel" , "typeID"), &SumoVehicle::getDecel);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getEmergencyDecel" , "typeID"), &SumoVehicle::getEmergencyDecel);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getApparentDecel" , "typeID"), &SumoVehicle::getApparentDecel);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getImperfection" , "typeID"), &SumoVehicle::getImperfection);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getTau" , "typeID"), &SumoVehicle::getTau);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getEmissionClass" , "typeID"), &SumoVehicle::getEmissionClass);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getShapeClass" , "typeID"), &SumoVehicle::getShapeClass);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getMinGap" , "typeID"), &SumoVehicle::getMinGap);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getWidth" , "typeID"), &SumoVehicle::getWidth);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getHeight" , "typeID"), &SumoVehicle::getHeight);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getMinGapLat" , "typeID"), &SumoVehicle::getMinGapLat);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getMaxSpeedLat" , "typeID"), &SumoVehicle::getMaxSpeedLat);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getLateralAlignment" , "typeID"), &SumoVehicle::getLateralAlignment);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getPersonCapacity" , "typeID"), &SumoVehicle::getPersonCapacity);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getActionStepLength" , "typeID"), &SumoVehicle::getActionStepLength);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getSpeedDeviation" , "typeID"), &SumoVehicle::getSpeedDeviation);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getBoardingDuration" , "typeID"), &SumoVehicle::getBoardingDuration);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getImpatience" , "typeID"), &SumoVehicle::getImpatience);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setStop" , "vehID", "edgeID", "pos", "laneIndex", "duration", "flags", "startPos", "until"), &SumoVehicle::setStop);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("replaceStop" , "vehID", "nextStopIndex", "edgeID", "pos", "laneIndex", "duration", "flags", "startPos", "until", "teleport"), &SumoVehicle::replaceStop);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("insertStop" , "vehID", "nextStopIndex", "edgeID", "pos", "laneIndex", "duration", "flags", "startPos", "until", "teleport"), &SumoVehicle::insertStop);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setStopParameter" , "vehID", "nextStopIndex", "param", "value", "customParam"), &SumoVehicle::setStopParameter);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("rerouteParkingArea" , "vehID", "parkingAreaID"), &SumoVehicle::rerouteParkingArea);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("resume" , "vehID"), &SumoVehicle::resume);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("add" , "vehID", "routeID", "typeID", "depart", "departLane", "departPos", "departSpeed", "arrivalLane", "arrivalPos", "arrivalSpeed", "fromTaz", "toTaz", "line", "personCapacity", "personNumber"), &SumoVehicle::add);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("changeTarget" , "vehID", "edgeID"), &SumoVehicle::changeTarget);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("changeLane" , "vehID", "laneIndex", "duration"), &SumoVehicle::changeLane);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("changeLaneRelative" , "vehID", "indexOffset", "duration"), &SumoVehicle::changeLaneRelative);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("changeSublane" , "vehID", "latDist"), &SumoVehicle::changeSublane);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("slowDown" , "vehID", "speed", "duration"), &SumoVehicle::slowDown);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("openGap" , "vehID", "newTimeHeadway", "newSpaceHeadway", "duration", "changeRate", "maxDecel", "referenceVehID"), &SumoVehicle::openGap);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("deactivateGapControl" , "vehID"), &SumoVehicle::deactivateGapControl);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("requestToC" , "vehID", "leadTime"), &SumoVehicle::requestToC);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setSpeed" , "vehID", "speed"), &SumoVehicle::setSpeed);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setAcceleration" , "vehID", "acceleration", "duration"), &SumoVehicle::setAcceleration);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setPreviousSpeed" , "vehID", "prevSpeed", "prevAcceleration"), &SumoVehicle::setPreviousSpeed);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setSpeedMode" , "vehID", "speedMode"), &SumoVehicle::setSpeedMode);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setLaneChangeMode" , "vehID", "laneChangeMode"), &SumoVehicle::setLaneChangeMode);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setRoutingMode" , "vehID", "routingMode"), &SumoVehicle::setRoutingMode);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setType" , "vehID", "typeID"), &SumoVehicle::setType);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setRouteID" , "vehID", "routeID"), &SumoVehicle::setRouteID);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setRoute_1" , "vehID", "edgeID"), &SumoVehicle::setRoute_1);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setRoute_2" , "vehID", "edgeIDs"), &SumoVehicle::setRoute_2);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setLateralLanePosition" , "vehID", "posLat"), &SumoVehicle::setLateralLanePosition);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("updateBestLanes" , "vehID"), &SumoVehicle::updateBestLanes);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setAdaptedTraveltime" , "vehID", "edgeID", "time", "begSeconds", "endSeconds"), &SumoVehicle::setAdaptedTraveltime);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setEffort" , "vehID", "edgeID", "effort", "begSeconds", "endSeconds"), &SumoVehicle::setEffort);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("rerouteTraveltime" , "vehID", "currentTravelTimes"), &SumoVehicle::rerouteTraveltime);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("rerouteEffort" , "vehID"), &SumoVehicle::rerouteEffort);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setSignals" , "vehID", "signals"), &SumoVehicle::setSignals);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("moveTo" , "vehID", "laneID", "pos", "reason"), &SumoVehicle::moveTo);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("moveToXY" , "vehID", "edgeID", "laneIndex", "x", "y", "angle", "keepRoute", "matchThreshold"), &SumoVehicle::moveToXY);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setLine" , "vehID", "line"), &SumoVehicle::setLine);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setVia" , "vehID", "edgeList"), &SumoVehicle::setVia);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("dispatchTaxi" , "vehID", "reservations"), &SumoVehicle::dispatchTaxi);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setLength" , "typeID", "length"), &SumoVehicle::setLength);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setMaxSpeed" , "typeID", "speed"), &SumoVehicle::setMaxSpeed);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setVehicleClass" , "typeID", "clazz"), &SumoVehicle::setVehicleClass);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setSpeedFactor" , "typeID", "factor"), &SumoVehicle::setSpeedFactor);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setAccel_1" , "typeID", "accel"), &SumoVehicle::setAccel_1);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setDecel" , "typeID", "decel"), &SumoVehicle::setDecel);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setEmergencyDecel" , "typeID", "decel"), &SumoVehicle::setEmergencyDecel);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setApparentDecel" , "typeID", "decel"), &SumoVehicle::setApparentDecel);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setImperfection" , "typeID", "imperfection"), &SumoVehicle::setImperfection);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setTau" , "typeID", "tau"), &SumoVehicle::setTau);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setEmissionClass" , "typeID", "clazz"), &SumoVehicle::setEmissionClass);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setShapeClass" , "typeID", "shapeClass"), &SumoVehicle::setShapeClass);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setWidth" , "typeID", "width"), &SumoVehicle::setWidth);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setHeight" , "typeID", "height"), &SumoVehicle::setHeight);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setMinGap" , "typeID", "minGap"), &SumoVehicle::setMinGap);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setMinGapLat" , "typeID", "minGapLat"), &SumoVehicle::setMinGapLat);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setMaxSpeedLat" , "typeID", "speed"), &SumoVehicle::setMaxSpeedLat);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setLateralAlignment" , "typeID", "latAlignment"), &SumoVehicle::setLateralAlignment);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setActionStepLength" , "typeID", "actionStepLength", "resetActionOffset"), &SumoVehicle::setActionStepLength);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setBoardingDuration" , "typeID", "boardingDuration"), &SumoVehicle::setBoardingDuration);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("setImpatience" , "typeID", "impatience"), &SumoVehicle::setImpatience);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoVehicle::subscribe);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("unsubscribe" , "objectID"), &SumoVehicle::unsubscribe);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoVehicle::subscribeContext);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoVehicle::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getAllSubscriptionResults" ), &SumoVehicle::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoVehicle::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoVehicle::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoVehicle::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoVehicle::subscribeParameterWithKey);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("subscribeLeader" , "vehID", "dist", "begin", "end"), &SumoVehicle::subscribeLeader);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("addSubscriptionFilterLanes" , "lanes", "noOpposite", "downstreamDist", "upstreamDist"), &SumoVehicle::addSubscriptionFilterLanes);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("addSubscriptionFilterNoOpposite" ), &SumoVehicle::addSubscriptionFilterNoOpposite);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("addSubscriptionFilterDownstreamDistance" , "dist"), &SumoVehicle::addSubscriptionFilterDownstreamDistance);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("addSubscriptionFilterUpstreamDistance" , "dist"), &SumoVehicle::addSubscriptionFilterUpstreamDistance);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("addSubscriptionFilterCFManeuver" , "downstreamDist", "upstreamDist"), &SumoVehicle::addSubscriptionFilterCFManeuver);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("addSubscriptionFilterLCManeuver" , "direction", "noOpposite", "downstreamDist", "upstreamDist"), &SumoVehicle::addSubscriptionFilterLCManeuver);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("addSubscriptionFilterLeadFollow" , "lanes"), &SumoVehicle::addSubscriptionFilterLeadFollow);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("addSubscriptionFilterTurn" , "downstreamDist", "foeDistToJunction"), &SumoVehicle::addSubscriptionFilterTurn);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("addSubscriptionFilterVClass" , "vClasses"), &SumoVehicle::addSubscriptionFilterVClass);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("addSubscriptionFilterVType" , "vTypes"), &SumoVehicle::addSubscriptionFilterVType);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("addSubscriptionFilterFieldOfVision" , "openingAngle"), &SumoVehicle::addSubscriptionFilterFieldOfVision);
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("addSubscriptionFilterLateralDistance" , "lateralDist", "downstreamDist", "upstreamDist"), &SumoVehicle::addSubscriptionFilterLateralDistance);
}

double SumoVehicle::getSpeed(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getSpeed(std::string(vehID.utf8().get_data()));
    return result;
}

double SumoVehicle::getLateralSpeed(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getLateralSpeed(std::string(vehID.utf8().get_data()));
    return result;
}

double SumoVehicle::getAcceleration(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getAcceleration(std::string(vehID.utf8().get_data()));
    return result;
}

double SumoVehicle::getSpeedWithoutTraCI(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getSpeedWithoutTraCI(std::string(vehID.utf8().get_data()));
    return result;
}

godot::Vector3 SumoVehicle::getPosition(const godot::String& vehID, bool includeZ) {
    auto result = libtraci::Vehicle::getPosition(std::string(vehID.utf8().get_data()), includeZ);
    return godot::Vector3(result.x, result.y, result.z);
}

godot::Vector3 SumoVehicle::getPosition3D(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getPosition3D(std::string(vehID.utf8().get_data()));
    return godot::Vector3(result.x, result.y, result.z);
}

double SumoVehicle::getAngle(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getAngle(std::string(vehID.utf8().get_data()));
    return result;
}

double SumoVehicle::getSlope(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getSlope(std::string(vehID.utf8().get_data()));
    return result;
}

godot::String SumoVehicle::getRoadID(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getRoadID(std::string(vehID.utf8().get_data()));
    return godot::String(result.c_str());
}

godot::String SumoVehicle::getLaneID(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getLaneID(std::string(vehID.utf8().get_data()));
    return godot::String(result.c_str());
}

int SumoVehicle::getLaneIndex(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getLaneIndex(std::string(vehID.utf8().get_data()));
    return result;
}

godot::String SumoVehicle::getSegmentID(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getSegmentID(std::string(vehID.utf8().get_data()));
    return godot::String(result.c_str());
}

int SumoVehicle::getSegmentIndex(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getSegmentIndex(std::string(vehID.utf8().get_data()));
    return result;
}

godot::String SumoVehicle::getTypeID(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getTypeID(std::string(vehID.utf8().get_data()));
    return godot::String(result.c_str());
}

godot::String SumoVehicle::getRouteID(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getRouteID(std::string(vehID.utf8().get_data()));
    return godot::String(result.c_str());
}

double SumoVehicle::getDeparture(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getDeparture(std::string(vehID.utf8().get_data()));
    return result;
}

double SumoVehicle::getDepartDelay(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getDepartDelay(std::string(vehID.utf8().get_data()));
    return result;
}

int SumoVehicle::getRouteIndex(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getRouteIndex(std::string(vehID.utf8().get_data()));
    return result;
}

double SumoVehicle::getLanePosition(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getLanePosition(std::string(vehID.utf8().get_data()));
    return result;
}

double SumoVehicle::getLateralLanePosition(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getLateralLanePosition(std::string(vehID.utf8().get_data()));
    return result;
}

double SumoVehicle::getCO2Emission(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getCO2Emission(std::string(vehID.utf8().get_data()));
    return result;
}

double SumoVehicle::getCOEmission(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getCOEmission(std::string(vehID.utf8().get_data()));
    return result;
}

double SumoVehicle::getHCEmission(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getHCEmission(std::string(vehID.utf8().get_data()));
    return result;
}

double SumoVehicle::getPMxEmission(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getPMxEmission(std::string(vehID.utf8().get_data()));
    return result;
}

double SumoVehicle::getNOxEmission(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getNOxEmission(std::string(vehID.utf8().get_data()));
    return result;
}

double SumoVehicle::getFuelConsumption(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getFuelConsumption(std::string(vehID.utf8().get_data()));
    return result;
}

double SumoVehicle::getNoiseEmission(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getNoiseEmission(std::string(vehID.utf8().get_data()));
    return result;
}

double SumoVehicle::getElectricityConsumption(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getElectricityConsumption(std::string(vehID.utf8().get_data()));
    return result;
}

int SumoVehicle::getPersonNumber(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getPersonNumber(std::string(vehID.utf8().get_data()));
    return result;
}

godot::PackedStringArray SumoVehicle::getPersonIDList(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getPersonIDList(std::string(vehID.utf8().get_data()));
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

double SumoVehicle::getWaitingTime(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getWaitingTime(std::string(vehID.utf8().get_data()));
    return result;
}

double SumoVehicle::getAccumulatedWaitingTime(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getAccumulatedWaitingTime(std::string(vehID.utf8().get_data()));
    return result;
}

double SumoVehicle::getAdaptedTraveltime(const godot::String& vehID, double time, const godot::String& edgeID) {
    auto result = libtraci::Vehicle::getAdaptedTraveltime(std::string(vehID.utf8().get_data()), time, std::string(edgeID.utf8().get_data()));
    return result;
}

double SumoVehicle::getEffort(const godot::String& vehID, double time, const godot::String& edgeID) {
    auto result = libtraci::Vehicle::getEffort(std::string(vehID.utf8().get_data()), time, std::string(edgeID.utf8().get_data()));
    return result;
}

bool SumoVehicle::isRouteValid(const godot::String& vehID) {
    auto result = libtraci::Vehicle::isRouteValid(std::string(vehID.utf8().get_data()));
    return result;
}

godot::PackedStringArray SumoVehicle::getRoute_2(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getRoute(std::string(vehID.utf8().get_data()));
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoVehicle::getSignals(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getSignals(std::string(vehID.utf8().get_data()));
    return result;
}

int SumoVehicle::getStopState(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getStopState(std::string(vehID.utf8().get_data()));
    return result;
}

godot::String SumoVehicle::getStopParameter(const godot::String& vehID, int nextStopIndex, const godot::String& param, bool customParam) {
    auto result = libtraci::Vehicle::getStopParameter(std::string(vehID.utf8().get_data()), nextStopIndex, std::string(param.utf8().get_data()), customParam);
    return godot::String(result.c_str());
}

double SumoVehicle::getDistance(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getDistance(std::string(vehID.utf8().get_data()));
    return result;
}

double SumoVehicle::getDrivingDistance(const godot::String& vehID, const godot::String& edgeID, double pos, int laneIndex) {
    auto result = libtraci::Vehicle::getDrivingDistance(std::string(vehID.utf8().get_data()), std::string(edgeID.utf8().get_data()), pos, laneIndex);
    return result;
}

double SumoVehicle::getDrivingDistance2D(const godot::String& vehID, double x, double y) {
    auto result = libtraci::Vehicle::getDrivingDistance2D(std::string(vehID.utf8().get_data()), x, y);
    return result;
}

double SumoVehicle::getAllowedSpeed(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getAllowedSpeed(std::string(vehID.utf8().get_data()));
    return result;
}

int SumoVehicle::getSpeedMode(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getSpeedMode(std::string(vehID.utf8().get_data()));
    return result;
}

int SumoVehicle::getLaneChangeMode(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getLaneChangeMode(std::string(vehID.utf8().get_data()));
    return result;
}

int SumoVehicle::getRoutingMode(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getRoutingMode(std::string(vehID.utf8().get_data()));
    return result;
}

godot::String SumoVehicle::getLine(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getLine(std::string(vehID.utf8().get_data()));
    return godot::String(result.c_str());
}

godot::PackedStringArray SumoVehicle::getVia(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getVia(std::string(vehID.utf8().get_data()));
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

double SumoVehicle::getLastActionTime(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getLastActionTime(std::string(vehID.utf8().get_data()));
    return result;
}

double SumoVehicle::getFollowSpeed(const godot::String& vehID, double speed, double gap, double leaderSpeed, double leaderMaxDecel, const godot::String& leaderID) {
    auto result = libtraci::Vehicle::getFollowSpeed(std::string(vehID.utf8().get_data()), speed, gap, leaderSpeed, leaderMaxDecel, std::string(leaderID.utf8().get_data()));
    return result;
}

double SumoVehicle::getSecureGap(const godot::String& vehID, double speed, double leaderSpeed, double leaderMaxDecel, const godot::String& leaderID) {
    auto result = libtraci::Vehicle::getSecureGap(std::string(vehID.utf8().get_data()), speed, leaderSpeed, leaderMaxDecel, std::string(leaderID.utf8().get_data()));
    return result;
}

double SumoVehicle::getStopSpeed(const godot::String& vehID, double speed, double gap) {
    auto result = libtraci::Vehicle::getStopSpeed(std::string(vehID.utf8().get_data()), speed, gap);
    return result;
}

double SumoVehicle::getStopDelay(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getStopDelay(std::string(vehID.utf8().get_data()));
    return result;
}

double SumoVehicle::getStopArrivalDelay(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getStopArrivalDelay(std::string(vehID.utf8().get_data()));
    return result;
}

double SumoVehicle::getTimeLoss(const godot::String& vehID) {
    auto result = libtraci::Vehicle::getTimeLoss(std::string(vehID.utf8().get_data()));
    return result;
}

godot::PackedStringArray SumoVehicle::getTaxiFleet(int taxiState) {
    auto result = libtraci::Vehicle::getTaxiFleet(taxiState);
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

godot::PackedStringArray SumoVehicle::getLoadedIDList() {
    auto result = libtraci::Vehicle::getLoadedIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

godot::PackedStringArray SumoVehicle::getTeleportingIDList() {
    auto result = libtraci::Vehicle::getTeleportingIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

godot::PackedStringArray SumoVehicle::getIDList() {
    auto result = libtraci::Vehicle::getIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoVehicle::getIDCount() {
    auto result = libtraci::Vehicle::getIDCount();
    return result;
}

godot::String SumoVehicle::getParameter(const godot::String& objectID, const godot::String& param) {
    auto result = libtraci::Vehicle::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
    return godot::String(result.c_str());
}

void SumoVehicle::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    libtraci::Vehicle::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
}

double SumoVehicle::getLength(const godot::String& typeID) {
    auto result = libtraci::Vehicle::getLength(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoVehicle::getMaxSpeed(const godot::String& typeID) {
    auto result = libtraci::Vehicle::getMaxSpeed(std::string(typeID.utf8().get_data()));
    return result;
}

godot::String SumoVehicle::getVehicleClass(const godot::String& typeID) {
    auto result = libtraci::Vehicle::getVehicleClass(std::string(typeID.utf8().get_data()));
    return godot::String(result.c_str());
}

double SumoVehicle::getSpeedFactor(const godot::String& typeID) {
    auto result = libtraci::Vehicle::getSpeedFactor(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoVehicle::getAccel_1(const godot::String& typeID) {
    auto result = libtraci::Vehicle::getAccel(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoVehicle::getDecel(const godot::String& typeID) {
    auto result = libtraci::Vehicle::getDecel(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoVehicle::getEmergencyDecel(const godot::String& typeID) {
    auto result = libtraci::Vehicle::getEmergencyDecel(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoVehicle::getApparentDecel(const godot::String& typeID) {
    auto result = libtraci::Vehicle::getApparentDecel(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoVehicle::getImperfection(const godot::String& typeID) {
    auto result = libtraci::Vehicle::getImperfection(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoVehicle::getTau(const godot::String& typeID) {
    auto result = libtraci::Vehicle::getTau(std::string(typeID.utf8().get_data()));
    return result;
}

godot::String SumoVehicle::getEmissionClass(const godot::String& typeID) {
    auto result = libtraci::Vehicle::getEmissionClass(std::string(typeID.utf8().get_data()));
    return godot::String(result.c_str());
}

godot::String SumoVehicle::getShapeClass(const godot::String& typeID) {
    auto result = libtraci::Vehicle::getShapeClass(std::string(typeID.utf8().get_data()));
    return godot::String(result.c_str());
}

double SumoVehicle::getMinGap(const godot::String& typeID) {
    auto result = libtraci::Vehicle::getMinGap(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoVehicle::getWidth(const godot::String& typeID) {
    auto result = libtraci::Vehicle::getWidth(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoVehicle::getHeight(const godot::String& typeID) {
    auto result = libtraci::Vehicle::getHeight(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoVehicle::getMinGapLat(const godot::String& typeID) {
    auto result = libtraci::Vehicle::getMinGapLat(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoVehicle::getMaxSpeedLat(const godot::String& typeID) {
    auto result = libtraci::Vehicle::getMaxSpeedLat(std::string(typeID.utf8().get_data()));
    return result;
}

godot::String SumoVehicle::getLateralAlignment(const godot::String& typeID) {
    auto result = libtraci::Vehicle::getLateralAlignment(std::string(typeID.utf8().get_data()));
    return godot::String(result.c_str());
}

int SumoVehicle::getPersonCapacity(const godot::String& typeID) {
    auto result = libtraci::Vehicle::getPersonCapacity(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoVehicle::getActionStepLength(const godot::String& typeID) {
    auto result = libtraci::Vehicle::getActionStepLength(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoVehicle::getSpeedDeviation(const godot::String& typeID) {
    auto result = libtraci::Vehicle::getSpeedDeviation(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoVehicle::getBoardingDuration(const godot::String& typeID) {
    auto result = libtraci::Vehicle::getBoardingDuration(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoVehicle::getImpatience(const godot::String& typeID) {
    auto result = libtraci::Vehicle::getImpatience(std::string(typeID.utf8().get_data()));
    return result;
}

void SumoVehicle::setStop(const godot::String& vehID, const godot::String& edgeID, double pos, int laneIndex, double duration, int flags, double startPos, double until) {
    libtraci::Vehicle::setStop(std::string(vehID.utf8().get_data()), std::string(edgeID.utf8().get_data()), pos, laneIndex, duration, flags, startPos, until);
}

void SumoVehicle::replaceStop(const godot::String& vehID, int nextStopIndex, const godot::String& edgeID, double pos, int laneIndex, double duration, int flags, double startPos, double until, int teleport) {
    libtraci::Vehicle::replaceStop(std::string(vehID.utf8().get_data()), nextStopIndex, std::string(edgeID.utf8().get_data()), pos, laneIndex, duration, flags, startPos, until, teleport);
}

void SumoVehicle::insertStop(const godot::String& vehID, int nextStopIndex, const godot::String& edgeID, double pos, int laneIndex, double duration, int flags, double startPos, double until, int teleport) {
    libtraci::Vehicle::insertStop(std::string(vehID.utf8().get_data()), nextStopIndex, std::string(edgeID.utf8().get_data()), pos, laneIndex, duration, flags, startPos, until, teleport);
}

void SumoVehicle::setStopParameter(const godot::String& vehID, int nextStopIndex, const godot::String& param, const godot::String& value, bool customParam) {
    libtraci::Vehicle::setStopParameter(std::string(vehID.utf8().get_data()), nextStopIndex, std::string(param.utf8().get_data()), std::string(value.utf8().get_data()), customParam);
}

void SumoVehicle::rerouteParkingArea(const godot::String& vehID, const godot::String& parkingAreaID) {
    libtraci::Vehicle::rerouteParkingArea(std::string(vehID.utf8().get_data()), std::string(parkingAreaID.utf8().get_data()));
}

void SumoVehicle::resume(const godot::String& vehID) {
    libtraci::Vehicle::resume(std::string(vehID.utf8().get_data()));
}

void SumoVehicle::add(const godot::String& vehID, const godot::String& routeID, const godot::String& typeID, const godot::String& depart, const godot::String& departLane, const godot::String& departPos, const godot::String& departSpeed, const godot::String& arrivalLane, const godot::String& arrivalPos, const godot::String& arrivalSpeed, const godot::String& fromTaz, const godot::String& toTaz, const godot::String& line, int personCapacity, int personNumber) {
    libtraci::Vehicle::add(std::string(vehID.utf8().get_data()), std::string(routeID.utf8().get_data()), std::string(typeID.utf8().get_data()), std::string(depart.utf8().get_data()), std::string(departLane.utf8().get_data()), std::string(departPos.utf8().get_data()), std::string(departSpeed.utf8().get_data()), std::string(arrivalLane.utf8().get_data()), std::string(arrivalPos.utf8().get_data()), std::string(arrivalSpeed.utf8().get_data()), std::string(fromTaz.utf8().get_data()), std::string(toTaz.utf8().get_data()), std::string(line.utf8().get_data()), personCapacity, personNumber);
}

void SumoVehicle::changeTarget(const godot::String& vehID, const godot::String& edgeID) {
    libtraci::Vehicle::changeTarget(std::string(vehID.utf8().get_data()), std::string(edgeID.utf8().get_data()));
}

void SumoVehicle::changeLane(const godot::String& vehID, int laneIndex, double duration) {
    libtraci::Vehicle::changeLane(std::string(vehID.utf8().get_data()), laneIndex, duration);
}

void SumoVehicle::changeLaneRelative(const godot::String& vehID, int indexOffset, double duration) {
    libtraci::Vehicle::changeLaneRelative(std::string(vehID.utf8().get_data()), indexOffset, duration);
}

void SumoVehicle::changeSublane(const godot::String& vehID, double latDist) {
    libtraci::Vehicle::changeSublane(std::string(vehID.utf8().get_data()), latDist);
}

void SumoVehicle::slowDown(const godot::String& vehID, double speed, double duration) {
    libtraci::Vehicle::slowDown(std::string(vehID.utf8().get_data()), speed, duration);
}

void SumoVehicle::openGap(const godot::String& vehID, double newTimeHeadway, double newSpaceHeadway, double duration, double changeRate, double maxDecel, const godot::String& referenceVehID) {
    libtraci::Vehicle::openGap(std::string(vehID.utf8().get_data()), newTimeHeadway, newSpaceHeadway, duration, changeRate, maxDecel, std::string(referenceVehID.utf8().get_data()));
}

void SumoVehicle::deactivateGapControl(const godot::String& vehID) {
    libtraci::Vehicle::deactivateGapControl(std::string(vehID.utf8().get_data()));
}

void SumoVehicle::requestToC(const godot::String& vehID, double leadTime) {
    libtraci::Vehicle::requestToC(std::string(vehID.utf8().get_data()), leadTime);
}

void SumoVehicle::setSpeed(const godot::String& vehID, double speed) {
    libtraci::Vehicle::setSpeed(std::string(vehID.utf8().get_data()), speed);
}

void SumoVehicle::setAcceleration(const godot::String& vehID, double acceleration, double duration) {
    libtraci::Vehicle::setAcceleration(std::string(vehID.utf8().get_data()), acceleration, duration);
}

void SumoVehicle::setPreviousSpeed(const godot::String& vehID, double prevSpeed, double prevAcceleration) {
    libtraci::Vehicle::setPreviousSpeed(std::string(vehID.utf8().get_data()), prevSpeed, prevAcceleration);
}

void SumoVehicle::setSpeedMode(const godot::String& vehID, int speedMode) {
    libtraci::Vehicle::setSpeedMode(std::string(vehID.utf8().get_data()), speedMode);
}

void SumoVehicle::setLaneChangeMode(const godot::String& vehID, int laneChangeMode) {
    libtraci::Vehicle::setLaneChangeMode(std::string(vehID.utf8().get_data()), laneChangeMode);
}

void SumoVehicle::setRoutingMode(const godot::String& vehID, int routingMode) {
    libtraci::Vehicle::setRoutingMode(std::string(vehID.utf8().get_data()), routingMode);
}

void SumoVehicle::setType(const godot::String& vehID, const godot::String& typeID) {
    libtraci::Vehicle::setType(std::string(vehID.utf8().get_data()), std::string(typeID.utf8().get_data()));
}

void SumoVehicle::setRouteID(const godot::String& vehID, const godot::String& routeID) {
    libtraci::Vehicle::setRouteID(std::string(vehID.utf8().get_data()), std::string(routeID.utf8().get_data()));
}

void SumoVehicle::setRoute_1(const godot::String& vehID, const godot::String& edgeID) {
    libtraci::Vehicle::setRoute(std::string(vehID.utf8().get_data()), std::string(edgeID.utf8().get_data()));
}

void SumoVehicle::setRoute_2(const godot::String& vehID, const godot::PackedStringArray& edgeIDs) {
    libtraci::Vehicle::setRoute(std::string(vehID.utf8().get_data()), [&]() { std::vector<std::string> c_arr; for(int i=0; i<edgeIDs.size(); ++i) c_arr.push_back(std::string(edgeIDs[i].utf8().get_data())); return c_arr; }());
}

void SumoVehicle::setLateralLanePosition(const godot::String& vehID, double posLat) {
    libtraci::Vehicle::setLateralLanePosition(std::string(vehID.utf8().get_data()), posLat);
}

void SumoVehicle::updateBestLanes(const godot::String& vehID) {
    libtraci::Vehicle::updateBestLanes(std::string(vehID.utf8().get_data()));
}

void SumoVehicle::setAdaptedTraveltime(const godot::String& vehID, const godot::String& edgeID, double time, double begSeconds, double endSeconds) {
    libtraci::Vehicle::setAdaptedTraveltime(std::string(vehID.utf8().get_data()), std::string(edgeID.utf8().get_data()), time, begSeconds, endSeconds);
}

void SumoVehicle::setEffort(const godot::String& vehID, const godot::String& edgeID, double effort, double begSeconds, double endSeconds) {
    libtraci::Vehicle::setEffort(std::string(vehID.utf8().get_data()), std::string(edgeID.utf8().get_data()), effort, begSeconds, endSeconds);
}

void SumoVehicle::rerouteTraveltime(const godot::String& vehID, bool currentTravelTimes) {
    libtraci::Vehicle::rerouteTraveltime(std::string(vehID.utf8().get_data()), currentTravelTimes);
}

void SumoVehicle::rerouteEffort(const godot::String& vehID) {
    libtraci::Vehicle::rerouteEffort(std::string(vehID.utf8().get_data()));
}

void SumoVehicle::setSignals(const godot::String& vehID, int signals) {
    libtraci::Vehicle::setSignals(std::string(vehID.utf8().get_data()), signals);
}

void SumoVehicle::moveTo(const godot::String& vehID, const godot::String& laneID, double pos, int reason) {
    libtraci::Vehicle::moveTo(std::string(vehID.utf8().get_data()), std::string(laneID.utf8().get_data()), pos, reason);
}

void SumoVehicle::moveToXY(const godot::String& vehID, const godot::String& edgeID, int laneIndex, double x, double y, double angle, int keepRoute, double matchThreshold) {
    libtraci::Vehicle::moveToXY(std::string(vehID.utf8().get_data()), std::string(edgeID.utf8().get_data()), laneIndex, x, y, angle, keepRoute, matchThreshold);
}

void SumoVehicle::setLine(const godot::String& vehID, const godot::String& line) {
    libtraci::Vehicle::setLine(std::string(vehID.utf8().get_data()), std::string(line.utf8().get_data()));
}

void SumoVehicle::setVia(const godot::String& vehID, const godot::PackedStringArray& edgeList) {
    libtraci::Vehicle::setVia(std::string(vehID.utf8().get_data()), [&]() { std::vector<std::string> c_arr; for(int i=0; i<edgeList.size(); ++i) c_arr.push_back(std::string(edgeList[i].utf8().get_data())); return c_arr; }());
}

void SumoVehicle::dispatchTaxi(const godot::String& vehID, const godot::PackedStringArray& reservations) {
    libtraci::Vehicle::dispatchTaxi(std::string(vehID.utf8().get_data()), [&]() { std::vector<std::string> c_arr; for(int i=0; i<reservations.size(); ++i) c_arr.push_back(std::string(reservations[i].utf8().get_data())); return c_arr; }());
}

void SumoVehicle::setLength(const godot::String& typeID, double length) {
    libtraci::Vehicle::setLength(std::string(typeID.utf8().get_data()), length);
}

void SumoVehicle::setMaxSpeed(const godot::String& typeID, double speed) {
    libtraci::Vehicle::setMaxSpeed(std::string(typeID.utf8().get_data()), speed);
}

void SumoVehicle::setVehicleClass(const godot::String& typeID, const godot::String& clazz) {
    libtraci::Vehicle::setVehicleClass(std::string(typeID.utf8().get_data()), std::string(clazz.utf8().get_data()));
}

void SumoVehicle::setSpeedFactor(const godot::String& typeID, double factor) {
    libtraci::Vehicle::setSpeedFactor(std::string(typeID.utf8().get_data()), factor);
}

void SumoVehicle::setAccel_1(const godot::String& typeID, double accel) {
    libtraci::Vehicle::setAccel(std::string(typeID.utf8().get_data()), accel);
}

void SumoVehicle::setDecel(const godot::String& typeID, double decel) {
    libtraci::Vehicle::setDecel(std::string(typeID.utf8().get_data()), decel);
}

void SumoVehicle::setEmergencyDecel(const godot::String& typeID, double decel) {
    libtraci::Vehicle::setEmergencyDecel(std::string(typeID.utf8().get_data()), decel);
}

void SumoVehicle::setApparentDecel(const godot::String& typeID, double decel) {
    libtraci::Vehicle::setApparentDecel(std::string(typeID.utf8().get_data()), decel);
}

void SumoVehicle::setImperfection(const godot::String& typeID, double imperfection) {
    libtraci::Vehicle::setImperfection(std::string(typeID.utf8().get_data()), imperfection);
}

void SumoVehicle::setTau(const godot::String& typeID, double tau) {
    libtraci::Vehicle::setTau(std::string(typeID.utf8().get_data()), tau);
}

void SumoVehicle::setEmissionClass(const godot::String& typeID, const godot::String& clazz) {
    libtraci::Vehicle::setEmissionClass(std::string(typeID.utf8().get_data()), std::string(clazz.utf8().get_data()));
}

void SumoVehicle::setShapeClass(const godot::String& typeID, const godot::String& shapeClass) {
    libtraci::Vehicle::setShapeClass(std::string(typeID.utf8().get_data()), std::string(shapeClass.utf8().get_data()));
}

void SumoVehicle::setWidth(const godot::String& typeID, double width) {
    libtraci::Vehicle::setWidth(std::string(typeID.utf8().get_data()), width);
}

void SumoVehicle::setHeight(const godot::String& typeID, double height) {
    libtraci::Vehicle::setHeight(std::string(typeID.utf8().get_data()), height);
}

void SumoVehicle::setMinGap(const godot::String& typeID, double minGap) {
    libtraci::Vehicle::setMinGap(std::string(typeID.utf8().get_data()), minGap);
}

void SumoVehicle::setMinGapLat(const godot::String& typeID, double minGapLat) {
    libtraci::Vehicle::setMinGapLat(std::string(typeID.utf8().get_data()), minGapLat);
}

void SumoVehicle::setMaxSpeedLat(const godot::String& typeID, double speed) {
    libtraci::Vehicle::setMaxSpeedLat(std::string(typeID.utf8().get_data()), speed);
}

void SumoVehicle::setLateralAlignment(const godot::String& typeID, const godot::String& latAlignment) {
    libtraci::Vehicle::setLateralAlignment(std::string(typeID.utf8().get_data()), std::string(latAlignment.utf8().get_data()));
}

void SumoVehicle::setActionStepLength(const godot::String& typeID, double actionStepLength, bool resetActionOffset) {
    libtraci::Vehicle::setActionStepLength(std::string(typeID.utf8().get_data()), actionStepLength, resetActionOffset);
}

void SumoVehicle::setBoardingDuration(const godot::String& typeID, double boardingDuration) {
    libtraci::Vehicle::setBoardingDuration(std::string(typeID.utf8().get_data()), boardingDuration);
}

void SumoVehicle::setImpatience(const godot::String& typeID, double impatience) {
    libtraci::Vehicle::setImpatience(std::string(typeID.utf8().get_data()), impatience);
}

void SumoVehicle::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::Vehicle::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoVehicle::unsubscribe(const godot::String& objectID) {
    libtraci::Vehicle::unsubscribe(std::string(objectID.utf8().get_data()));
}

void SumoVehicle::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::Vehicle::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoVehicle::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    libtraci::Vehicle::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
}

godot::Dictionary SumoVehicle::getAllSubscriptionResults() {
    auto result = libtraci::Vehicle::getAllSubscriptionResults();
    return SumoTypeHelper::to_godot_subscriptions(result);
}

godot::Dictionary SumoVehicle::getSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::Vehicle::getSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot(result);
}

godot::Dictionary SumoVehicle::getAllContextSubscriptionResults() {
    auto result = libtraci::Vehicle::getAllContextSubscriptionResults();
    return SumoTypeHelper::to_godot_context_subscriptions(result);
}

godot::Dictionary SumoVehicle::getContextSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::Vehicle::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot_subscriptions(result);
}

void SumoVehicle::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    libtraci::Vehicle::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
}

void SumoVehicle::subscribeLeader(const godot::String& vehID, double dist, double begin, double end) {
    libtraci::Vehicle::subscribeLeader(std::string(vehID.utf8().get_data()), dist, begin, end);
}

void SumoVehicle::addSubscriptionFilterLanes(const godot::PackedInt32Array& lanes, bool noOpposite, double downstreamDist, double upstreamDist) {
    libtraci::Vehicle::addSubscriptionFilterLanes([&]() { std::vector<int> c_arr; for(int i=0; i<lanes.size(); ++i) c_arr.push_back(lanes[i]); return c_arr; }(), noOpposite, downstreamDist, upstreamDist);
}

void SumoVehicle::addSubscriptionFilterNoOpposite() {
    libtraci::Vehicle::addSubscriptionFilterNoOpposite();
}

void SumoVehicle::addSubscriptionFilterDownstreamDistance(double dist) {
    libtraci::Vehicle::addSubscriptionFilterDownstreamDistance(dist);
}

void SumoVehicle::addSubscriptionFilterUpstreamDistance(double dist) {
    libtraci::Vehicle::addSubscriptionFilterUpstreamDistance(dist);
}

void SumoVehicle::addSubscriptionFilterCFManeuver(double downstreamDist, double upstreamDist) {
    libtraci::Vehicle::addSubscriptionFilterCFManeuver(downstreamDist, upstreamDist);
}

void SumoVehicle::addSubscriptionFilterLCManeuver(int direction, bool noOpposite, double downstreamDist, double upstreamDist) {
    libtraci::Vehicle::addSubscriptionFilterLCManeuver(direction, noOpposite, downstreamDist, upstreamDist);
}

void SumoVehicle::addSubscriptionFilterLeadFollow(const godot::PackedInt32Array& lanes) {
    libtraci::Vehicle::addSubscriptionFilterLeadFollow([&]() { std::vector<int> c_arr; for(int i=0; i<lanes.size(); ++i) c_arr.push_back(lanes[i]); return c_arr; }());
}

void SumoVehicle::addSubscriptionFilterTurn(double downstreamDist, double foeDistToJunction) {
    libtraci::Vehicle::addSubscriptionFilterTurn(downstreamDist, foeDistToJunction);
}

void SumoVehicle::addSubscriptionFilterVClass(const godot::PackedStringArray& vClasses) {
    libtraci::Vehicle::addSubscriptionFilterVClass([&]() { std::vector<std::string> c_arr; for(int i=0; i<vClasses.size(); ++i) c_arr.push_back(std::string(vClasses[i].utf8().get_data())); return c_arr; }());
}

void SumoVehicle::addSubscriptionFilterVType(const godot::PackedStringArray& vTypes) {
    libtraci::Vehicle::addSubscriptionFilterVType([&]() { std::vector<std::string> c_arr; for(int i=0; i<vTypes.size(); ++i) c_arr.push_back(std::string(vTypes[i].utf8().get_data())); return c_arr; }());
}

void SumoVehicle::addSubscriptionFilterFieldOfVision(double openingAngle) {
    libtraci::Vehicle::addSubscriptionFilterFieldOfVision(openingAngle);
}

void SumoVehicle::addSubscriptionFilterLateralDistance(double lateralDist, double downstreamDist, double upstreamDist) {
    libtraci::Vehicle::addSubscriptionFilterLateralDistance(lateralDist, downstreamDist, upstreamDist);
}

