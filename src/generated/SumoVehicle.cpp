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
    godot::ClassDB::bind_static_method("SumoVehicle", godot::D_METHOD("getNextLinks" , "vehID"), &SumoVehicle::getNextLinks);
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
    try {
        auto result = libtraci::Vehicle::getSpeed(std::string(vehID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getSpeed: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getSpeed: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getSpeed: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getLateralSpeed(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getLateralSpeed(std::string(vehID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getLateralSpeed: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getLateralSpeed: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getLateralSpeed: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getAcceleration(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getAcceleration(std::string(vehID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getAcceleration: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getAcceleration: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getAcceleration: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getSpeedWithoutTraCI(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getSpeedWithoutTraCI(std::string(vehID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getSpeedWithoutTraCI: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getSpeedWithoutTraCI: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getSpeedWithoutTraCI: ", e.what());
        return 0.0;
    }
}

godot::Vector3 SumoVehicle::getPosition(const godot::String& vehID, bool includeZ) {
    try {
        auto result = libtraci::Vehicle::getPosition(std::string(vehID.utf8().get_data()), includeZ);
        return godot::Vector3(result.x, result.y, result.z);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getPosition: ", e.what());
        return godot::Vector3(0, 0, 0);
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getPosition: ", e.what());
        return godot::Vector3(0, 0, 0);
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getPosition: ", e.what());
        return godot::Vector3(0, 0, 0);
    }
}

godot::Vector3 SumoVehicle::getPosition3D(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getPosition3D(std::string(vehID.utf8().get_data()));
        return godot::Vector3(result.x, result.y, result.z);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getPosition3D: ", e.what());
        return godot::Vector3(0, 0, 0);
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getPosition3D: ", e.what());
        return godot::Vector3(0, 0, 0);
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getPosition3D: ", e.what());
        return godot::Vector3(0, 0, 0);
    }
}

double SumoVehicle::getAngle(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getAngle(std::string(vehID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getAngle: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getAngle: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getAngle: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getSlope(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getSlope(std::string(vehID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getSlope: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getSlope: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getSlope: ", e.what());
        return 0.0;
    }
}

godot::String SumoVehicle::getRoadID(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getRoadID(std::string(vehID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getRoadID: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getRoadID: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getRoadID: ", e.what());
        return godot::String();
    }
}

godot::String SumoVehicle::getLaneID(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getLaneID(std::string(vehID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getLaneID: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getLaneID: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getLaneID: ", e.what());
        return godot::String();
    }
}

int SumoVehicle::getLaneIndex(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getLaneIndex(std::string(vehID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getLaneIndex: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getLaneIndex: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getLaneIndex: ", e.what());
        return 0;
    }
}

godot::String SumoVehicle::getSegmentID(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getSegmentID(std::string(vehID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getSegmentID: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getSegmentID: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getSegmentID: ", e.what());
        return godot::String();
    }
}

int SumoVehicle::getSegmentIndex(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getSegmentIndex(std::string(vehID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getSegmentIndex: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getSegmentIndex: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getSegmentIndex: ", e.what());
        return 0;
    }
}

godot::String SumoVehicle::getTypeID(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getTypeID(std::string(vehID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getTypeID: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getTypeID: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getTypeID: ", e.what());
        return godot::String();
    }
}

godot::String SumoVehicle::getRouteID(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getRouteID(std::string(vehID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getRouteID: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getRouteID: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getRouteID: ", e.what());
        return godot::String();
    }
}

double SumoVehicle::getDeparture(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getDeparture(std::string(vehID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getDeparture: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getDeparture: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getDeparture: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getDepartDelay(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getDepartDelay(std::string(vehID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getDepartDelay: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getDepartDelay: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getDepartDelay: ", e.what());
        return 0.0;
    }
}

int SumoVehicle::getRouteIndex(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getRouteIndex(std::string(vehID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getRouteIndex: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getRouteIndex: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getRouteIndex: ", e.what());
        return 0;
    }
}

double SumoVehicle::getLanePosition(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getLanePosition(std::string(vehID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getLanePosition: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getLanePosition: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getLanePosition: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getLateralLanePosition(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getLateralLanePosition(std::string(vehID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getLateralLanePosition: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getLateralLanePosition: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getLateralLanePosition: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getCO2Emission(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getCO2Emission(std::string(vehID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getCO2Emission: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getCO2Emission: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getCO2Emission: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getCOEmission(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getCOEmission(std::string(vehID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getCOEmission: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getCOEmission: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getCOEmission: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getHCEmission(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getHCEmission(std::string(vehID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getHCEmission: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getHCEmission: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getHCEmission: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getPMxEmission(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getPMxEmission(std::string(vehID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getPMxEmission: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getPMxEmission: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getPMxEmission: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getNOxEmission(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getNOxEmission(std::string(vehID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getNOxEmission: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getNOxEmission: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getNOxEmission: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getFuelConsumption(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getFuelConsumption(std::string(vehID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getFuelConsumption: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getFuelConsumption: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getFuelConsumption: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getNoiseEmission(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getNoiseEmission(std::string(vehID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getNoiseEmission: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getNoiseEmission: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getNoiseEmission: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getElectricityConsumption(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getElectricityConsumption(std::string(vehID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getElectricityConsumption: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getElectricityConsumption: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getElectricityConsumption: ", e.what());
        return 0.0;
    }
}

int SumoVehicle::getPersonNumber(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getPersonNumber(std::string(vehID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getPersonNumber: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getPersonNumber: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getPersonNumber: ", e.what());
        return 0;
    }
}

godot::PackedStringArray SumoVehicle::getPersonIDList(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getPersonIDList(std::string(vehID.utf8().get_data()));
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getPersonIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getPersonIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getPersonIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

double SumoVehicle::getWaitingTime(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getWaitingTime(std::string(vehID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getWaitingTime: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getWaitingTime: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getWaitingTime: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getAccumulatedWaitingTime(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getAccumulatedWaitingTime(std::string(vehID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getAccumulatedWaitingTime: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getAccumulatedWaitingTime: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getAccumulatedWaitingTime: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getAdaptedTraveltime(const godot::String& vehID, double time, const godot::String& edgeID) {
    try {
        auto result = libtraci::Vehicle::getAdaptedTraveltime(std::string(vehID.utf8().get_data()), time, std::string(edgeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getAdaptedTraveltime: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getAdaptedTraveltime: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getAdaptedTraveltime: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getEffort(const godot::String& vehID, double time, const godot::String& edgeID) {
    try {
        auto result = libtraci::Vehicle::getEffort(std::string(vehID.utf8().get_data()), time, std::string(edgeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getEffort: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getEffort: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getEffort: ", e.what());
        return 0.0;
    }
}

bool SumoVehicle::isRouteValid(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::isRouteValid(std::string(vehID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::isRouteValid: ", e.what());
        return false;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::isRouteValid: ", e.what());
        return false;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::isRouteValid: ", e.what());
        return false;
    }
}

godot::PackedStringArray SumoVehicle::getRoute_2(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getRoute(std::string(vehID.utf8().get_data()));
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getRoute: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getRoute: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getRoute: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoVehicle::getSignals(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getSignals(std::string(vehID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getSignals: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getSignals: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getSignals: ", e.what());
        return 0;
    }
}

godot::Array SumoVehicle::getNextLinks(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getNextLinks(std::string(vehID.utf8().get_data()));
        return SumoTypeHelper::to_godot(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getNextLinks: ", e.what());
        return godot::Array();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getNextLinks: ", e.what());
        return godot::Array();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getNextLinks: ", e.what());
        return godot::Array();
    }
}

int SumoVehicle::getStopState(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getStopState(std::string(vehID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getStopState: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getStopState: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getStopState: ", e.what());
        return 0;
    }
}

godot::String SumoVehicle::getStopParameter(const godot::String& vehID, int nextStopIndex, const godot::String& param, bool customParam) {
    try {
        auto result = libtraci::Vehicle::getStopParameter(std::string(vehID.utf8().get_data()), nextStopIndex, std::string(param.utf8().get_data()), customParam);
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getStopParameter: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getStopParameter: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getStopParameter: ", e.what());
        return godot::String();
    }
}

double SumoVehicle::getDistance(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getDistance(std::string(vehID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getDistance: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getDistance: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getDistance: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getDrivingDistance(const godot::String& vehID, const godot::String& edgeID, double pos, int laneIndex) {
    try {
        auto result = libtraci::Vehicle::getDrivingDistance(std::string(vehID.utf8().get_data()), std::string(edgeID.utf8().get_data()), pos, laneIndex);
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getDrivingDistance: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getDrivingDistance: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getDrivingDistance: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getDrivingDistance2D(const godot::String& vehID, double x, double y) {
    try {
        auto result = libtraci::Vehicle::getDrivingDistance2D(std::string(vehID.utf8().get_data()), x, y);
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getDrivingDistance2D: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getDrivingDistance2D: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getDrivingDistance2D: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getAllowedSpeed(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getAllowedSpeed(std::string(vehID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getAllowedSpeed: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getAllowedSpeed: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getAllowedSpeed: ", e.what());
        return 0.0;
    }
}

int SumoVehicle::getSpeedMode(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getSpeedMode(std::string(vehID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getSpeedMode: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getSpeedMode: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getSpeedMode: ", e.what());
        return 0;
    }
}

int SumoVehicle::getLaneChangeMode(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getLaneChangeMode(std::string(vehID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getLaneChangeMode: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getLaneChangeMode: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getLaneChangeMode: ", e.what());
        return 0;
    }
}

int SumoVehicle::getRoutingMode(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getRoutingMode(std::string(vehID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getRoutingMode: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getRoutingMode: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getRoutingMode: ", e.what());
        return 0;
    }
}

godot::String SumoVehicle::getLine(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getLine(std::string(vehID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getLine: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getLine: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getLine: ", e.what());
        return godot::String();
    }
}

godot::PackedStringArray SumoVehicle::getVia(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getVia(std::string(vehID.utf8().get_data()));
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getVia: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getVia: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getVia: ", e.what());
        return godot::PackedStringArray();
    }
}

double SumoVehicle::getLastActionTime(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getLastActionTime(std::string(vehID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getLastActionTime: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getLastActionTime: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getLastActionTime: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getFollowSpeed(const godot::String& vehID, double speed, double gap, double leaderSpeed, double leaderMaxDecel, const godot::String& leaderID) {
    try {
        auto result = libtraci::Vehicle::getFollowSpeed(std::string(vehID.utf8().get_data()), speed, gap, leaderSpeed, leaderMaxDecel, std::string(leaderID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getFollowSpeed: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getFollowSpeed: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getFollowSpeed: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getSecureGap(const godot::String& vehID, double speed, double leaderSpeed, double leaderMaxDecel, const godot::String& leaderID) {
    try {
        auto result = libtraci::Vehicle::getSecureGap(std::string(vehID.utf8().get_data()), speed, leaderSpeed, leaderMaxDecel, std::string(leaderID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getSecureGap: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getSecureGap: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getSecureGap: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getStopSpeed(const godot::String& vehID, double speed, double gap) {
    try {
        auto result = libtraci::Vehicle::getStopSpeed(std::string(vehID.utf8().get_data()), speed, gap);
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getStopSpeed: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getStopSpeed: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getStopSpeed: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getStopDelay(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getStopDelay(std::string(vehID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getStopDelay: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getStopDelay: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getStopDelay: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getStopArrivalDelay(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getStopArrivalDelay(std::string(vehID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getStopArrivalDelay: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getStopArrivalDelay: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getStopArrivalDelay: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getTimeLoss(const godot::String& vehID) {
    try {
        auto result = libtraci::Vehicle::getTimeLoss(std::string(vehID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getTimeLoss: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getTimeLoss: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getTimeLoss: ", e.what());
        return 0.0;
    }
}

godot::PackedStringArray SumoVehicle::getTaxiFleet(int taxiState) {
    try {
        auto result = libtraci::Vehicle::getTaxiFleet(taxiState);
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getTaxiFleet: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getTaxiFleet: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getTaxiFleet: ", e.what());
        return godot::PackedStringArray();
    }
}

godot::PackedStringArray SumoVehicle::getLoadedIDList() {
    try {
        auto result = libtraci::Vehicle::getLoadedIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getLoadedIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getLoadedIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getLoadedIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

godot::PackedStringArray SumoVehicle::getTeleportingIDList() {
    try {
        auto result = libtraci::Vehicle::getTeleportingIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getTeleportingIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getTeleportingIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getTeleportingIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

godot::PackedStringArray SumoVehicle::getIDList() {
    try {
        auto result = libtraci::Vehicle::getIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoVehicle::getIDCount() {
    try {
        auto result = libtraci::Vehicle::getIDCount();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getIDCount: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getIDCount: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getIDCount: ", e.what());
        return 0;
    }
}

godot::String SumoVehicle::getParameter(const godot::String& objectID, const godot::String& param) {
    try {
        auto result = libtraci::Vehicle::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getParameter: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getParameter: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getParameter: ", e.what());
        return godot::String();
    }
}

void SumoVehicle::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    try {
        libtraci::Vehicle::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setParameter: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setParameter: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setParameter: ", e.what());
    }
}

double SumoVehicle::getLength(const godot::String& typeID) {
    try {
        auto result = libtraci::Vehicle::getLength(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getLength: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getLength: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getLength: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getMaxSpeed(const godot::String& typeID) {
    try {
        auto result = libtraci::Vehicle::getMaxSpeed(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getMaxSpeed: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getMaxSpeed: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getMaxSpeed: ", e.what());
        return 0.0;
    }
}

godot::String SumoVehicle::getVehicleClass(const godot::String& typeID) {
    try {
        auto result = libtraci::Vehicle::getVehicleClass(std::string(typeID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getVehicleClass: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getVehicleClass: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getVehicleClass: ", e.what());
        return godot::String();
    }
}

double SumoVehicle::getSpeedFactor(const godot::String& typeID) {
    try {
        auto result = libtraci::Vehicle::getSpeedFactor(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getSpeedFactor: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getSpeedFactor: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getSpeedFactor: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getAccel_1(const godot::String& typeID) {
    try {
        auto result = libtraci::Vehicle::getAccel(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getAccel: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getAccel: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getAccel: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getDecel(const godot::String& typeID) {
    try {
        auto result = libtraci::Vehicle::getDecel(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getDecel: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getDecel: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getDecel: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getEmergencyDecel(const godot::String& typeID) {
    try {
        auto result = libtraci::Vehicle::getEmergencyDecel(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getEmergencyDecel: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getEmergencyDecel: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getEmergencyDecel: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getApparentDecel(const godot::String& typeID) {
    try {
        auto result = libtraci::Vehicle::getApparentDecel(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getApparentDecel: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getApparentDecel: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getApparentDecel: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getImperfection(const godot::String& typeID) {
    try {
        auto result = libtraci::Vehicle::getImperfection(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getImperfection: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getImperfection: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getImperfection: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getTau(const godot::String& typeID) {
    try {
        auto result = libtraci::Vehicle::getTau(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getTau: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getTau: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getTau: ", e.what());
        return 0.0;
    }
}

godot::String SumoVehicle::getEmissionClass(const godot::String& typeID) {
    try {
        auto result = libtraci::Vehicle::getEmissionClass(std::string(typeID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getEmissionClass: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getEmissionClass: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getEmissionClass: ", e.what());
        return godot::String();
    }
}

godot::String SumoVehicle::getShapeClass(const godot::String& typeID) {
    try {
        auto result = libtraci::Vehicle::getShapeClass(std::string(typeID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getShapeClass: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getShapeClass: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getShapeClass: ", e.what());
        return godot::String();
    }
}

double SumoVehicle::getMinGap(const godot::String& typeID) {
    try {
        auto result = libtraci::Vehicle::getMinGap(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getMinGap: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getMinGap: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getMinGap: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getWidth(const godot::String& typeID) {
    try {
        auto result = libtraci::Vehicle::getWidth(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getWidth: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getWidth: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getWidth: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getHeight(const godot::String& typeID) {
    try {
        auto result = libtraci::Vehicle::getHeight(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getHeight: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getHeight: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getHeight: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getMinGapLat(const godot::String& typeID) {
    try {
        auto result = libtraci::Vehicle::getMinGapLat(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getMinGapLat: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getMinGapLat: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getMinGapLat: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getMaxSpeedLat(const godot::String& typeID) {
    try {
        auto result = libtraci::Vehicle::getMaxSpeedLat(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getMaxSpeedLat: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getMaxSpeedLat: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getMaxSpeedLat: ", e.what());
        return 0.0;
    }
}

godot::String SumoVehicle::getLateralAlignment(const godot::String& typeID) {
    try {
        auto result = libtraci::Vehicle::getLateralAlignment(std::string(typeID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getLateralAlignment: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getLateralAlignment: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getLateralAlignment: ", e.what());
        return godot::String();
    }
}

int SumoVehicle::getPersonCapacity(const godot::String& typeID) {
    try {
        auto result = libtraci::Vehicle::getPersonCapacity(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getPersonCapacity: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getPersonCapacity: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getPersonCapacity: ", e.what());
        return 0;
    }
}

double SumoVehicle::getActionStepLength(const godot::String& typeID) {
    try {
        auto result = libtraci::Vehicle::getActionStepLength(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getActionStepLength: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getActionStepLength: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getActionStepLength: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getSpeedDeviation(const godot::String& typeID) {
    try {
        auto result = libtraci::Vehicle::getSpeedDeviation(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getSpeedDeviation: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getSpeedDeviation: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getSpeedDeviation: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getBoardingDuration(const godot::String& typeID) {
    try {
        auto result = libtraci::Vehicle::getBoardingDuration(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getBoardingDuration: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getBoardingDuration: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getBoardingDuration: ", e.what());
        return 0.0;
    }
}

double SumoVehicle::getImpatience(const godot::String& typeID) {
    try {
        auto result = libtraci::Vehicle::getImpatience(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getImpatience: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getImpatience: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getImpatience: ", e.what());
        return 0.0;
    }
}

void SumoVehicle::setStop(const godot::String& vehID, const godot::String& edgeID, double pos, int laneIndex, double duration, int flags, double startPos, double until) {
    try {
        libtraci::Vehicle::setStop(std::string(vehID.utf8().get_data()), std::string(edgeID.utf8().get_data()), pos, laneIndex, duration, flags, startPos, until);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setStop: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setStop: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setStop: ", e.what());
    }
}

void SumoVehicle::replaceStop(const godot::String& vehID, int nextStopIndex, const godot::String& edgeID, double pos, int laneIndex, double duration, int flags, double startPos, double until, int teleport) {
    try {
        libtraci::Vehicle::replaceStop(std::string(vehID.utf8().get_data()), nextStopIndex, std::string(edgeID.utf8().get_data()), pos, laneIndex, duration, flags, startPos, until, teleport);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::replaceStop: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::replaceStop: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::replaceStop: ", e.what());
    }
}

void SumoVehicle::insertStop(const godot::String& vehID, int nextStopIndex, const godot::String& edgeID, double pos, int laneIndex, double duration, int flags, double startPos, double until, int teleport) {
    try {
        libtraci::Vehicle::insertStop(std::string(vehID.utf8().get_data()), nextStopIndex, std::string(edgeID.utf8().get_data()), pos, laneIndex, duration, flags, startPos, until, teleport);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::insertStop: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::insertStop: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::insertStop: ", e.what());
    }
}

void SumoVehicle::setStopParameter(const godot::String& vehID, int nextStopIndex, const godot::String& param, const godot::String& value, bool customParam) {
    try {
        libtraci::Vehicle::setStopParameter(std::string(vehID.utf8().get_data()), nextStopIndex, std::string(param.utf8().get_data()), std::string(value.utf8().get_data()), customParam);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setStopParameter: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setStopParameter: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setStopParameter: ", e.what());
    }
}

void SumoVehicle::rerouteParkingArea(const godot::String& vehID, const godot::String& parkingAreaID) {
    try {
        libtraci::Vehicle::rerouteParkingArea(std::string(vehID.utf8().get_data()), std::string(parkingAreaID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::rerouteParkingArea: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::rerouteParkingArea: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::rerouteParkingArea: ", e.what());
    }
}

void SumoVehicle::resume(const godot::String& vehID) {
    try {
        libtraci::Vehicle::resume(std::string(vehID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::resume: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::resume: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::resume: ", e.what());
    }
}

void SumoVehicle::add(const godot::String& vehID, const godot::String& routeID, const godot::String& typeID, const godot::String& depart, const godot::String& departLane, const godot::String& departPos, const godot::String& departSpeed, const godot::String& arrivalLane, const godot::String& arrivalPos, const godot::String& arrivalSpeed, const godot::String& fromTaz, const godot::String& toTaz, const godot::String& line, int personCapacity, int personNumber) {
    try {
        libtraci::Vehicle::add(std::string(vehID.utf8().get_data()), std::string(routeID.utf8().get_data()), std::string(typeID.utf8().get_data()), std::string(depart.utf8().get_data()), std::string(departLane.utf8().get_data()), std::string(departPos.utf8().get_data()), std::string(departSpeed.utf8().get_data()), std::string(arrivalLane.utf8().get_data()), std::string(arrivalPos.utf8().get_data()), std::string(arrivalSpeed.utf8().get_data()), std::string(fromTaz.utf8().get_data()), std::string(toTaz.utf8().get_data()), std::string(line.utf8().get_data()), personCapacity, personNumber);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::add: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::add: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::add: ", e.what());
    }
}

void SumoVehicle::changeTarget(const godot::String& vehID, const godot::String& edgeID) {
    try {
        libtraci::Vehicle::changeTarget(std::string(vehID.utf8().get_data()), std::string(edgeID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::changeTarget: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::changeTarget: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::changeTarget: ", e.what());
    }
}

void SumoVehicle::changeLane(const godot::String& vehID, int laneIndex, double duration) {
    try {
        libtraci::Vehicle::changeLane(std::string(vehID.utf8().get_data()), laneIndex, duration);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::changeLane: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::changeLane: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::changeLane: ", e.what());
    }
}

void SumoVehicle::changeLaneRelative(const godot::String& vehID, int indexOffset, double duration) {
    try {
        libtraci::Vehicle::changeLaneRelative(std::string(vehID.utf8().get_data()), indexOffset, duration);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::changeLaneRelative: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::changeLaneRelative: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::changeLaneRelative: ", e.what());
    }
}

void SumoVehicle::changeSublane(const godot::String& vehID, double latDist) {
    try {
        libtraci::Vehicle::changeSublane(std::string(vehID.utf8().get_data()), latDist);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::changeSublane: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::changeSublane: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::changeSublane: ", e.what());
    }
}

void SumoVehicle::slowDown(const godot::String& vehID, double speed, double duration) {
    try {
        libtraci::Vehicle::slowDown(std::string(vehID.utf8().get_data()), speed, duration);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::slowDown: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::slowDown: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::slowDown: ", e.what());
    }
}

void SumoVehicle::openGap(const godot::String& vehID, double newTimeHeadway, double newSpaceHeadway, double duration, double changeRate, double maxDecel, const godot::String& referenceVehID) {
    try {
        libtraci::Vehicle::openGap(std::string(vehID.utf8().get_data()), newTimeHeadway, newSpaceHeadway, duration, changeRate, maxDecel, std::string(referenceVehID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::openGap: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::openGap: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::openGap: ", e.what());
    }
}

void SumoVehicle::deactivateGapControl(const godot::String& vehID) {
    try {
        libtraci::Vehicle::deactivateGapControl(std::string(vehID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::deactivateGapControl: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::deactivateGapControl: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::deactivateGapControl: ", e.what());
    }
}

void SumoVehicle::requestToC(const godot::String& vehID, double leadTime) {
    try {
        libtraci::Vehicle::requestToC(std::string(vehID.utf8().get_data()), leadTime);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::requestToC: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::requestToC: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::requestToC: ", e.what());
    }
}

void SumoVehicle::setSpeed(const godot::String& vehID, double speed) {
    try {
        libtraci::Vehicle::setSpeed(std::string(vehID.utf8().get_data()), speed);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setSpeed: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setSpeed: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setSpeed: ", e.what());
    }
}

void SumoVehicle::setAcceleration(const godot::String& vehID, double acceleration, double duration) {
    try {
        libtraci::Vehicle::setAcceleration(std::string(vehID.utf8().get_data()), acceleration, duration);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setAcceleration: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setAcceleration: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setAcceleration: ", e.what());
    }
}

void SumoVehicle::setPreviousSpeed(const godot::String& vehID, double prevSpeed, double prevAcceleration) {
    try {
        libtraci::Vehicle::setPreviousSpeed(std::string(vehID.utf8().get_data()), prevSpeed, prevAcceleration);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setPreviousSpeed: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setPreviousSpeed: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setPreviousSpeed: ", e.what());
    }
}

void SumoVehicle::setSpeedMode(const godot::String& vehID, int speedMode) {
    try {
        libtraci::Vehicle::setSpeedMode(std::string(vehID.utf8().get_data()), speedMode);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setSpeedMode: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setSpeedMode: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setSpeedMode: ", e.what());
    }
}

void SumoVehicle::setLaneChangeMode(const godot::String& vehID, int laneChangeMode) {
    try {
        libtraci::Vehicle::setLaneChangeMode(std::string(vehID.utf8().get_data()), laneChangeMode);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setLaneChangeMode: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setLaneChangeMode: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setLaneChangeMode: ", e.what());
    }
}

void SumoVehicle::setRoutingMode(const godot::String& vehID, int routingMode) {
    try {
        libtraci::Vehicle::setRoutingMode(std::string(vehID.utf8().get_data()), routingMode);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setRoutingMode: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setRoutingMode: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setRoutingMode: ", e.what());
    }
}

void SumoVehicle::setType(const godot::String& vehID, const godot::String& typeID) {
    try {
        libtraci::Vehicle::setType(std::string(vehID.utf8().get_data()), std::string(typeID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setType: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setType: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setType: ", e.what());
    }
}

void SumoVehicle::setRouteID(const godot::String& vehID, const godot::String& routeID) {
    try {
        libtraci::Vehicle::setRouteID(std::string(vehID.utf8().get_data()), std::string(routeID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setRouteID: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setRouteID: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setRouteID: ", e.what());
    }
}

void SumoVehicle::setRoute_1(const godot::String& vehID, const godot::String& edgeID) {
    try {
        libtraci::Vehicle::setRoute(std::string(vehID.utf8().get_data()), std::string(edgeID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setRoute: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setRoute: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setRoute: ", e.what());
    }
}

void SumoVehicle::setRoute_2(const godot::String& vehID, const godot::PackedStringArray& edgeIDs) {
    try {
        libtraci::Vehicle::setRoute(std::string(vehID.utf8().get_data()), [&]() { std::vector<std::string> c_arr; for(int i=0; i<edgeIDs.size(); ++i) c_arr.push_back(std::string(edgeIDs[i].utf8().get_data())); return c_arr; }());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setRoute: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setRoute: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setRoute: ", e.what());
    }
}

void SumoVehicle::setLateralLanePosition(const godot::String& vehID, double posLat) {
    try {
        libtraci::Vehicle::setLateralLanePosition(std::string(vehID.utf8().get_data()), posLat);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setLateralLanePosition: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setLateralLanePosition: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setLateralLanePosition: ", e.what());
    }
}

void SumoVehicle::updateBestLanes(const godot::String& vehID) {
    try {
        libtraci::Vehicle::updateBestLanes(std::string(vehID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::updateBestLanes: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::updateBestLanes: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::updateBestLanes: ", e.what());
    }
}

void SumoVehicle::setAdaptedTraveltime(const godot::String& vehID, const godot::String& edgeID, double time, double begSeconds, double endSeconds) {
    try {
        libtraci::Vehicle::setAdaptedTraveltime(std::string(vehID.utf8().get_data()), std::string(edgeID.utf8().get_data()), time, begSeconds, endSeconds);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setAdaptedTraveltime: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setAdaptedTraveltime: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setAdaptedTraveltime: ", e.what());
    }
}

void SumoVehicle::setEffort(const godot::String& vehID, const godot::String& edgeID, double effort, double begSeconds, double endSeconds) {
    try {
        libtraci::Vehicle::setEffort(std::string(vehID.utf8().get_data()), std::string(edgeID.utf8().get_data()), effort, begSeconds, endSeconds);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setEffort: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setEffort: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setEffort: ", e.what());
    }
}

void SumoVehicle::rerouteTraveltime(const godot::String& vehID, bool currentTravelTimes) {
    try {
        libtraci::Vehicle::rerouteTraveltime(std::string(vehID.utf8().get_data()), currentTravelTimes);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::rerouteTraveltime: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::rerouteTraveltime: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::rerouteTraveltime: ", e.what());
    }
}

void SumoVehicle::rerouteEffort(const godot::String& vehID) {
    try {
        libtraci::Vehicle::rerouteEffort(std::string(vehID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::rerouteEffort: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::rerouteEffort: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::rerouteEffort: ", e.what());
    }
}

void SumoVehicle::setSignals(const godot::String& vehID, int signals) {
    try {
        libtraci::Vehicle::setSignals(std::string(vehID.utf8().get_data()), signals);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setSignals: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setSignals: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setSignals: ", e.what());
    }
}

void SumoVehicle::moveTo(const godot::String& vehID, const godot::String& laneID, double pos, int reason) {
    try {
        libtraci::Vehicle::moveTo(std::string(vehID.utf8().get_data()), std::string(laneID.utf8().get_data()), pos, reason);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::moveTo: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::moveTo: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::moveTo: ", e.what());
    }
}

void SumoVehicle::moveToXY(const godot::String& vehID, const godot::String& edgeID, int laneIndex, double x, double y, double angle, int keepRoute, double matchThreshold) {
    try {
        libtraci::Vehicle::moveToXY(std::string(vehID.utf8().get_data()), std::string(edgeID.utf8().get_data()), laneIndex, x, y, angle, keepRoute, matchThreshold);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::moveToXY: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::moveToXY: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::moveToXY: ", e.what());
    }
}

void SumoVehicle::setLine(const godot::String& vehID, const godot::String& line) {
    try {
        libtraci::Vehicle::setLine(std::string(vehID.utf8().get_data()), std::string(line.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setLine: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setLine: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setLine: ", e.what());
    }
}

void SumoVehicle::setVia(const godot::String& vehID, const godot::PackedStringArray& edgeList) {
    try {
        libtraci::Vehicle::setVia(std::string(vehID.utf8().get_data()), [&]() { std::vector<std::string> c_arr; for(int i=0; i<edgeList.size(); ++i) c_arr.push_back(std::string(edgeList[i].utf8().get_data())); return c_arr; }());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setVia: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setVia: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setVia: ", e.what());
    }
}

void SumoVehicle::dispatchTaxi(const godot::String& vehID, const godot::PackedStringArray& reservations) {
    try {
        libtraci::Vehicle::dispatchTaxi(std::string(vehID.utf8().get_data()), [&]() { std::vector<std::string> c_arr; for(int i=0; i<reservations.size(); ++i) c_arr.push_back(std::string(reservations[i].utf8().get_data())); return c_arr; }());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::dispatchTaxi: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::dispatchTaxi: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::dispatchTaxi: ", e.what());
    }
}

void SumoVehicle::setLength(const godot::String& typeID, double length) {
    try {
        libtraci::Vehicle::setLength(std::string(typeID.utf8().get_data()), length);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setLength: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setLength: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setLength: ", e.what());
    }
}

void SumoVehicle::setMaxSpeed(const godot::String& typeID, double speed) {
    try {
        libtraci::Vehicle::setMaxSpeed(std::string(typeID.utf8().get_data()), speed);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setMaxSpeed: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setMaxSpeed: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setMaxSpeed: ", e.what());
    }
}

void SumoVehicle::setVehicleClass(const godot::String& typeID, const godot::String& clazz) {
    try {
        libtraci::Vehicle::setVehicleClass(std::string(typeID.utf8().get_data()), std::string(clazz.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setVehicleClass: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setVehicleClass: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setVehicleClass: ", e.what());
    }
}

void SumoVehicle::setSpeedFactor(const godot::String& typeID, double factor) {
    try {
        libtraci::Vehicle::setSpeedFactor(std::string(typeID.utf8().get_data()), factor);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setSpeedFactor: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setSpeedFactor: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setSpeedFactor: ", e.what());
    }
}

void SumoVehicle::setAccel_1(const godot::String& typeID, double accel) {
    try {
        libtraci::Vehicle::setAccel(std::string(typeID.utf8().get_data()), accel);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setAccel: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setAccel: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setAccel: ", e.what());
    }
}

void SumoVehicle::setDecel(const godot::String& typeID, double decel) {
    try {
        libtraci::Vehicle::setDecel(std::string(typeID.utf8().get_data()), decel);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setDecel: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setDecel: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setDecel: ", e.what());
    }
}

void SumoVehicle::setEmergencyDecel(const godot::String& typeID, double decel) {
    try {
        libtraci::Vehicle::setEmergencyDecel(std::string(typeID.utf8().get_data()), decel);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setEmergencyDecel: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setEmergencyDecel: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setEmergencyDecel: ", e.what());
    }
}

void SumoVehicle::setApparentDecel(const godot::String& typeID, double decel) {
    try {
        libtraci::Vehicle::setApparentDecel(std::string(typeID.utf8().get_data()), decel);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setApparentDecel: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setApparentDecel: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setApparentDecel: ", e.what());
    }
}

void SumoVehicle::setImperfection(const godot::String& typeID, double imperfection) {
    try {
        libtraci::Vehicle::setImperfection(std::string(typeID.utf8().get_data()), imperfection);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setImperfection: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setImperfection: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setImperfection: ", e.what());
    }
}

void SumoVehicle::setTau(const godot::String& typeID, double tau) {
    try {
        libtraci::Vehicle::setTau(std::string(typeID.utf8().get_data()), tau);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setTau: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setTau: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setTau: ", e.what());
    }
}

void SumoVehicle::setEmissionClass(const godot::String& typeID, const godot::String& clazz) {
    try {
        libtraci::Vehicle::setEmissionClass(std::string(typeID.utf8().get_data()), std::string(clazz.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setEmissionClass: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setEmissionClass: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setEmissionClass: ", e.what());
    }
}

void SumoVehicle::setShapeClass(const godot::String& typeID, const godot::String& shapeClass) {
    try {
        libtraci::Vehicle::setShapeClass(std::string(typeID.utf8().get_data()), std::string(shapeClass.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setShapeClass: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setShapeClass: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setShapeClass: ", e.what());
    }
}

void SumoVehicle::setWidth(const godot::String& typeID, double width) {
    try {
        libtraci::Vehicle::setWidth(std::string(typeID.utf8().get_data()), width);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setWidth: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setWidth: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setWidth: ", e.what());
    }
}

void SumoVehicle::setHeight(const godot::String& typeID, double height) {
    try {
        libtraci::Vehicle::setHeight(std::string(typeID.utf8().get_data()), height);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setHeight: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setHeight: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setHeight: ", e.what());
    }
}

void SumoVehicle::setMinGap(const godot::String& typeID, double minGap) {
    try {
        libtraci::Vehicle::setMinGap(std::string(typeID.utf8().get_data()), minGap);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setMinGap: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setMinGap: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setMinGap: ", e.what());
    }
}

void SumoVehicle::setMinGapLat(const godot::String& typeID, double minGapLat) {
    try {
        libtraci::Vehicle::setMinGapLat(std::string(typeID.utf8().get_data()), minGapLat);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setMinGapLat: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setMinGapLat: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setMinGapLat: ", e.what());
    }
}

void SumoVehicle::setMaxSpeedLat(const godot::String& typeID, double speed) {
    try {
        libtraci::Vehicle::setMaxSpeedLat(std::string(typeID.utf8().get_data()), speed);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setMaxSpeedLat: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setMaxSpeedLat: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setMaxSpeedLat: ", e.what());
    }
}

void SumoVehicle::setLateralAlignment(const godot::String& typeID, const godot::String& latAlignment) {
    try {
        libtraci::Vehicle::setLateralAlignment(std::string(typeID.utf8().get_data()), std::string(latAlignment.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setLateralAlignment: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setLateralAlignment: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setLateralAlignment: ", e.what());
    }
}

void SumoVehicle::setActionStepLength(const godot::String& typeID, double actionStepLength, bool resetActionOffset) {
    try {
        libtraci::Vehicle::setActionStepLength(std::string(typeID.utf8().get_data()), actionStepLength, resetActionOffset);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setActionStepLength: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setActionStepLength: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setActionStepLength: ", e.what());
    }
}

void SumoVehicle::setBoardingDuration(const godot::String& typeID, double boardingDuration) {
    try {
        libtraci::Vehicle::setBoardingDuration(std::string(typeID.utf8().get_data()), boardingDuration);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setBoardingDuration: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setBoardingDuration: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setBoardingDuration: ", e.what());
    }
}

void SumoVehicle::setImpatience(const godot::String& typeID, double impatience) {
    try {
        libtraci::Vehicle::setImpatience(std::string(typeID.utf8().get_data()), impatience);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::setImpatience: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::setImpatience: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::setImpatience: ", e.what());
    }
}

void SumoVehicle::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::Vehicle::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::subscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::subscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::subscribe: ", e.what());
    }
}

void SumoVehicle::unsubscribe(const godot::String& objectID) {
    try {
        libtraci::Vehicle::unsubscribe(std::string(objectID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::unsubscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::unsubscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::unsubscribe: ", e.what());
    }
}

void SumoVehicle::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::Vehicle::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::subscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::subscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::subscribeContext: ", e.what());
    }
}

void SumoVehicle::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    try {
        libtraci::Vehicle::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::unsubscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::unsubscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::unsubscribeContext: ", e.what());
    }
}

godot::Dictionary SumoVehicle::getAllSubscriptionResults() {
    try {
        auto result = libtraci::Vehicle::getAllSubscriptionResults();
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoVehicle::getSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::Vehicle::getSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoVehicle::getAllContextSubscriptionResults() {
    try {
        auto result = libtraci::Vehicle::getAllContextSubscriptionResults();
        return SumoTypeHelper::to_godot_context_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoVehicle::getContextSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::Vehicle::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

void SumoVehicle::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    try {
        libtraci::Vehicle::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::subscribeParameterWithKey: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::subscribeParameterWithKey: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::subscribeParameterWithKey: ", e.what());
    }
}

void SumoVehicle::subscribeLeader(const godot::String& vehID, double dist, double begin, double end) {
    try {
        libtraci::Vehicle::subscribeLeader(std::string(vehID.utf8().get_data()), dist, begin, end);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::subscribeLeader: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::subscribeLeader: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::subscribeLeader: ", e.what());
    }
}

void SumoVehicle::addSubscriptionFilterLanes(const godot::PackedInt32Array& lanes, bool noOpposite, double downstreamDist, double upstreamDist) {
    try {
        libtraci::Vehicle::addSubscriptionFilterLanes([&]() { std::vector<int> c_arr; for(int i=0; i<lanes.size(); ++i) c_arr.push_back(lanes[i]); return c_arr; }(), noOpposite, downstreamDist, upstreamDist);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::addSubscriptionFilterLanes: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::addSubscriptionFilterLanes: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::addSubscriptionFilterLanes: ", e.what());
    }
}

void SumoVehicle::addSubscriptionFilterNoOpposite() {
    try {
        libtraci::Vehicle::addSubscriptionFilterNoOpposite();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::addSubscriptionFilterNoOpposite: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::addSubscriptionFilterNoOpposite: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::addSubscriptionFilterNoOpposite: ", e.what());
    }
}

void SumoVehicle::addSubscriptionFilterDownstreamDistance(double dist) {
    try {
        libtraci::Vehicle::addSubscriptionFilterDownstreamDistance(dist);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::addSubscriptionFilterDownstreamDistance: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::addSubscriptionFilterDownstreamDistance: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::addSubscriptionFilterDownstreamDistance: ", e.what());
    }
}

void SumoVehicle::addSubscriptionFilterUpstreamDistance(double dist) {
    try {
        libtraci::Vehicle::addSubscriptionFilterUpstreamDistance(dist);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::addSubscriptionFilterUpstreamDistance: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::addSubscriptionFilterUpstreamDistance: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::addSubscriptionFilterUpstreamDistance: ", e.what());
    }
}

void SumoVehicle::addSubscriptionFilterCFManeuver(double downstreamDist, double upstreamDist) {
    try {
        libtraci::Vehicle::addSubscriptionFilterCFManeuver(downstreamDist, upstreamDist);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::addSubscriptionFilterCFManeuver: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::addSubscriptionFilterCFManeuver: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::addSubscriptionFilterCFManeuver: ", e.what());
    }
}

void SumoVehicle::addSubscriptionFilterLCManeuver(int direction, bool noOpposite, double downstreamDist, double upstreamDist) {
    try {
        libtraci::Vehicle::addSubscriptionFilterLCManeuver(direction, noOpposite, downstreamDist, upstreamDist);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::addSubscriptionFilterLCManeuver: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::addSubscriptionFilterLCManeuver: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::addSubscriptionFilterLCManeuver: ", e.what());
    }
}

void SumoVehicle::addSubscriptionFilterLeadFollow(const godot::PackedInt32Array& lanes) {
    try {
        libtraci::Vehicle::addSubscriptionFilterLeadFollow([&]() { std::vector<int> c_arr; for(int i=0; i<lanes.size(); ++i) c_arr.push_back(lanes[i]); return c_arr; }());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::addSubscriptionFilterLeadFollow: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::addSubscriptionFilterLeadFollow: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::addSubscriptionFilterLeadFollow: ", e.what());
    }
}

void SumoVehicle::addSubscriptionFilterTurn(double downstreamDist, double foeDistToJunction) {
    try {
        libtraci::Vehicle::addSubscriptionFilterTurn(downstreamDist, foeDistToJunction);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::addSubscriptionFilterTurn: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::addSubscriptionFilterTurn: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::addSubscriptionFilterTurn: ", e.what());
    }
}

void SumoVehicle::addSubscriptionFilterVClass(const godot::PackedStringArray& vClasses) {
    try {
        libtraci::Vehicle::addSubscriptionFilterVClass([&]() { std::vector<std::string> c_arr; for(int i=0; i<vClasses.size(); ++i) c_arr.push_back(std::string(vClasses[i].utf8().get_data())); return c_arr; }());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::addSubscriptionFilterVClass: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::addSubscriptionFilterVClass: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::addSubscriptionFilterVClass: ", e.what());
    }
}

void SumoVehicle::addSubscriptionFilterVType(const godot::PackedStringArray& vTypes) {
    try {
        libtraci::Vehicle::addSubscriptionFilterVType([&]() { std::vector<std::string> c_arr; for(int i=0; i<vTypes.size(); ++i) c_arr.push_back(std::string(vTypes[i].utf8().get_data())); return c_arr; }());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::addSubscriptionFilterVType: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::addSubscriptionFilterVType: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::addSubscriptionFilterVType: ", e.what());
    }
}

void SumoVehicle::addSubscriptionFilterFieldOfVision(double openingAngle) {
    try {
        libtraci::Vehicle::addSubscriptionFilterFieldOfVision(openingAngle);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::addSubscriptionFilterFieldOfVision: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::addSubscriptionFilterFieldOfVision: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::addSubscriptionFilterFieldOfVision: ", e.what());
    }
}

void SumoVehicle::addSubscriptionFilterLateralDistance(double lateralDist, double downstreamDist, double upstreamDist) {
    try {
        libtraci::Vehicle::addSubscriptionFilterLateralDistance(lateralDist, downstreamDist, upstreamDist);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicle::addSubscriptionFilterLateralDistance: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicle::addSubscriptionFilterLateralDistance: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicle::addSubscriptionFilterLateralDistance: ", e.what());
    }
}

