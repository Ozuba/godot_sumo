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
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("getStage" , "personID", "nextStageIndex"), &SumoPerson::getStage);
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
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("appendStage" , "personID", "stage"), &SumoPerson::appendStage);
    godot::ClassDB::bind_static_method("SumoPerson", godot::D_METHOD("replaceStage" , "personID", "stageIndex", "stage"), &SumoPerson::replaceStage);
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
    try {
        auto result = libtraci::Person::getSpeed(std::string(personID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getSpeed: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getSpeed: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getSpeed: ", e.what());
        return 0.0;
    }
}

godot::Vector3 SumoPerson::getPosition(const godot::String& personID, bool includeZ) {
    try {
        auto result = libtraci::Person::getPosition(std::string(personID.utf8().get_data()), includeZ);
        return godot::Vector3(result.x, result.y, result.z);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getPosition: ", e.what());
        return godot::Vector3(0, 0, 0);
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getPosition: ", e.what());
        return godot::Vector3(0, 0, 0);
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getPosition: ", e.what());
        return godot::Vector3(0, 0, 0);
    }
}

godot::Vector3 SumoPerson::getPosition3D(const godot::String& personID) {
    try {
        auto result = libtraci::Person::getPosition3D(std::string(personID.utf8().get_data()));
        return godot::Vector3(result.x, result.y, result.z);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getPosition3D: ", e.what());
        return godot::Vector3(0, 0, 0);
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getPosition3D: ", e.what());
        return godot::Vector3(0, 0, 0);
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getPosition3D: ", e.what());
        return godot::Vector3(0, 0, 0);
    }
}

godot::String SumoPerson::getRoadID(const godot::String& personID) {
    try {
        auto result = libtraci::Person::getRoadID(std::string(personID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getRoadID: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getRoadID: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getRoadID: ", e.what());
        return godot::String();
    }
}

godot::String SumoPerson::getLaneID(const godot::String& personID) {
    try {
        auto result = libtraci::Person::getLaneID(std::string(personID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getLaneID: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getLaneID: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getLaneID: ", e.what());
        return godot::String();
    }
}

godot::String SumoPerson::getTypeID(const godot::String& personID) {
    try {
        auto result = libtraci::Person::getTypeID(std::string(personID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getTypeID: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getTypeID: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getTypeID: ", e.what());
        return godot::String();
    }
}

double SumoPerson::getWaitingTime(const godot::String& personID) {
    try {
        auto result = libtraci::Person::getWaitingTime(std::string(personID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getWaitingTime: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getWaitingTime: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getWaitingTime: ", e.what());
        return 0.0;
    }
}

godot::String SumoPerson::getNextEdge(const godot::String& personID) {
    try {
        auto result = libtraci::Person::getNextEdge(std::string(personID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getNextEdge: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getNextEdge: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getNextEdge: ", e.what());
        return godot::String();
    }
}

godot::String SumoPerson::getVehicle(const godot::String& personID) {
    try {
        auto result = libtraci::Person::getVehicle(std::string(personID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getVehicle: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getVehicle: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getVehicle: ", e.what());
        return godot::String();
    }
}

int SumoPerson::getRemainingStages(const godot::String& personID) {
    try {
        auto result = libtraci::Person::getRemainingStages(std::string(personID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getRemainingStages: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getRemainingStages: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getRemainingStages: ", e.what());
        return 0;
    }
}

godot::Dictionary SumoPerson::getStage(const godot::String& personID, int nextStageIndex) {
    try {
        auto result = libtraci::Person::getStage(std::string(personID.utf8().get_data()), nextStageIndex);
        return SumoTypeHelper::to_godot(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getStage: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getStage: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getStage: ", e.what());
        return godot::Dictionary();
    }
}

godot::PackedStringArray SumoPerson::getEdges(const godot::String& personID, int nextStageIndex) {
    try {
        auto result = libtraci::Person::getEdges(std::string(personID.utf8().get_data()), nextStageIndex);
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getEdges: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getEdges: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getEdges: ", e.what());
        return godot::PackedStringArray();
    }
}

double SumoPerson::getAngle(const godot::String& personID) {
    try {
        auto result = libtraci::Person::getAngle(std::string(personID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getAngle: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getAngle: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getAngle: ", e.what());
        return 0.0;
    }
}

double SumoPerson::getSlope(const godot::String& personID) {
    try {
        auto result = libtraci::Person::getSlope(std::string(personID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getSlope: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getSlope: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getSlope: ", e.what());
        return 0.0;
    }
}

double SumoPerson::getLanePosition(const godot::String& personID) {
    try {
        auto result = libtraci::Person::getLanePosition(std::string(personID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getLanePosition: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getLanePosition: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getLanePosition: ", e.what());
        return 0.0;
    }
}

double SumoPerson::getWalkingDistance(const godot::String& personID, const godot::String& edgeID, double pos, int laneIndex) {
    try {
        auto result = libtraci::Person::getWalkingDistance(std::string(personID.utf8().get_data()), std::string(edgeID.utf8().get_data()), pos, laneIndex);
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getWalkingDistance: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getWalkingDistance: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getWalkingDistance: ", e.what());
        return 0.0;
    }
}

double SumoPerson::getWalkingDistance2D(const godot::String& personID, double x, double y) {
    try {
        auto result = libtraci::Person::getWalkingDistance2D(std::string(personID.utf8().get_data()), x, y);
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getWalkingDistance2D: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getWalkingDistance2D: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getWalkingDistance2D: ", e.what());
        return 0.0;
    }
}

godot::String SumoPerson::splitTaxiReservation(const godot::String& reservationID, const godot::PackedStringArray& personIDs) {
    try {
        auto result = libtraci::Person::splitTaxiReservation(std::string(reservationID.utf8().get_data()), [&]() { std::vector<std::string> c_arr; for(int i=0; i<personIDs.size(); ++i) c_arr.push_back(std::string(personIDs[i].utf8().get_data())); return c_arr; }());
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::splitTaxiReservation: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::splitTaxiReservation: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::splitTaxiReservation: ", e.what());
        return godot::String();
    }
}

godot::PackedStringArray SumoPerson::getIDList() {
    try {
        auto result = libtraci::Person::getIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoPerson::getIDCount() {
    try {
        auto result = libtraci::Person::getIDCount();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getIDCount: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getIDCount: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getIDCount: ", e.what());
        return 0;
    }
}

godot::String SumoPerson::getParameter(const godot::String& objectID, const godot::String& param) {
    try {
        auto result = libtraci::Person::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getParameter: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getParameter: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getParameter: ", e.what());
        return godot::String();
    }
}

void SumoPerson::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    try {
        libtraci::Person::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::setParameter: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::setParameter: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::setParameter: ", e.what());
    }
}

double SumoPerson::getLength(const godot::String& typeID) {
    try {
        auto result = libtraci::Person::getLength(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getLength: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getLength: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getLength: ", e.what());
        return 0.0;
    }
}

double SumoPerson::getMaxSpeed(const godot::String& typeID) {
    try {
        auto result = libtraci::Person::getMaxSpeed(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getMaxSpeed: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getMaxSpeed: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getMaxSpeed: ", e.what());
        return 0.0;
    }
}

godot::String SumoPerson::getVehicleClass(const godot::String& typeID) {
    try {
        auto result = libtraci::Person::getVehicleClass(std::string(typeID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getVehicleClass: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getVehicleClass: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getVehicleClass: ", e.what());
        return godot::String();
    }
}

double SumoPerson::getSpeedFactor(const godot::String& typeID) {
    try {
        auto result = libtraci::Person::getSpeedFactor(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getSpeedFactor: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getSpeedFactor: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getSpeedFactor: ", e.what());
        return 0.0;
    }
}

double SumoPerson::getAccel(const godot::String& typeID) {
    try {
        auto result = libtraci::Person::getAccel(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getAccel: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getAccel: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getAccel: ", e.what());
        return 0.0;
    }
}

double SumoPerson::getDecel(const godot::String& typeID) {
    try {
        auto result = libtraci::Person::getDecel(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getDecel: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getDecel: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getDecel: ", e.what());
        return 0.0;
    }
}

double SumoPerson::getEmergencyDecel(const godot::String& typeID) {
    try {
        auto result = libtraci::Person::getEmergencyDecel(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getEmergencyDecel: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getEmergencyDecel: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getEmergencyDecel: ", e.what());
        return 0.0;
    }
}

double SumoPerson::getApparentDecel(const godot::String& typeID) {
    try {
        auto result = libtraci::Person::getApparentDecel(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getApparentDecel: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getApparentDecel: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getApparentDecel: ", e.what());
        return 0.0;
    }
}

double SumoPerson::getImperfection(const godot::String& typeID) {
    try {
        auto result = libtraci::Person::getImperfection(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getImperfection: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getImperfection: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getImperfection: ", e.what());
        return 0.0;
    }
}

double SumoPerson::getTau(const godot::String& typeID) {
    try {
        auto result = libtraci::Person::getTau(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getTau: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getTau: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getTau: ", e.what());
        return 0.0;
    }
}

godot::String SumoPerson::getEmissionClass(const godot::String& typeID) {
    try {
        auto result = libtraci::Person::getEmissionClass(std::string(typeID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getEmissionClass: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getEmissionClass: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getEmissionClass: ", e.what());
        return godot::String();
    }
}

godot::String SumoPerson::getShapeClass(const godot::String& typeID) {
    try {
        auto result = libtraci::Person::getShapeClass(std::string(typeID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getShapeClass: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getShapeClass: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getShapeClass: ", e.what());
        return godot::String();
    }
}

double SumoPerson::getMinGap(const godot::String& typeID) {
    try {
        auto result = libtraci::Person::getMinGap(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getMinGap: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getMinGap: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getMinGap: ", e.what());
        return 0.0;
    }
}

double SumoPerson::getWidth(const godot::String& typeID) {
    try {
        auto result = libtraci::Person::getWidth(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getWidth: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getWidth: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getWidth: ", e.what());
        return 0.0;
    }
}

double SumoPerson::getHeight(const godot::String& typeID) {
    try {
        auto result = libtraci::Person::getHeight(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getHeight: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getHeight: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getHeight: ", e.what());
        return 0.0;
    }
}

double SumoPerson::getMinGapLat(const godot::String& typeID) {
    try {
        auto result = libtraci::Person::getMinGapLat(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getMinGapLat: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getMinGapLat: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getMinGapLat: ", e.what());
        return 0.0;
    }
}

double SumoPerson::getMaxSpeedLat(const godot::String& typeID) {
    try {
        auto result = libtraci::Person::getMaxSpeedLat(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getMaxSpeedLat: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getMaxSpeedLat: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getMaxSpeedLat: ", e.what());
        return 0.0;
    }
}

godot::String SumoPerson::getLateralAlignment(const godot::String& typeID) {
    try {
        auto result = libtraci::Person::getLateralAlignment(std::string(typeID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getLateralAlignment: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getLateralAlignment: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getLateralAlignment: ", e.what());
        return godot::String();
    }
}

int SumoPerson::getPersonCapacity(const godot::String& typeID) {
    try {
        auto result = libtraci::Person::getPersonCapacity(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getPersonCapacity: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getPersonCapacity: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getPersonCapacity: ", e.what());
        return 0;
    }
}

double SumoPerson::getActionStepLength(const godot::String& typeID) {
    try {
        auto result = libtraci::Person::getActionStepLength(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getActionStepLength: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getActionStepLength: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getActionStepLength: ", e.what());
        return 0.0;
    }
}

double SumoPerson::getSpeedDeviation(const godot::String& typeID) {
    try {
        auto result = libtraci::Person::getSpeedDeviation(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getSpeedDeviation: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getSpeedDeviation: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getSpeedDeviation: ", e.what());
        return 0.0;
    }
}

double SumoPerson::getBoardingDuration(const godot::String& typeID) {
    try {
        auto result = libtraci::Person::getBoardingDuration(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getBoardingDuration: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getBoardingDuration: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getBoardingDuration: ", e.what());
        return 0.0;
    }
}

double SumoPerson::getImpatience(const godot::String& typeID) {
    try {
        auto result = libtraci::Person::getImpatience(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getImpatience: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getImpatience: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getImpatience: ", e.what());
        return 0.0;
    }
}

void SumoPerson::add(const godot::String& personID, const godot::String& edgeID, double pos, double depart, const godot::String& typeID) {
    try {
        libtraci::Person::add(std::string(personID.utf8().get_data()), std::string(edgeID.utf8().get_data()), pos, depart, std::string(typeID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::add: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::add: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::add: ", e.what());
    }
}

void SumoPerson::appendStage(const godot::String& personID, godot::Dictionary stage) {
    try {
        libtraci::Person::appendStage(std::string(personID.utf8().get_data()), SumoTypeHelper::from_godot_stage(stage));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::appendStage: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::appendStage: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::appendStage: ", e.what());
    }
}

void SumoPerson::replaceStage(const godot::String& personID, int stageIndex, godot::Dictionary stage) {
    try {
        libtraci::Person::replaceStage(std::string(personID.utf8().get_data()), stageIndex, SumoTypeHelper::from_godot_stage(stage));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::replaceStage: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::replaceStage: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::replaceStage: ", e.what());
    }
}

void SumoPerson::appendWaitingStage(const godot::String& personID, double duration, const godot::String& description, const godot::String& stopID) {
    try {
        libtraci::Person::appendWaitingStage(std::string(personID.utf8().get_data()), duration, std::string(description.utf8().get_data()), std::string(stopID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::appendWaitingStage: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::appendWaitingStage: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::appendWaitingStage: ", e.what());
    }
}

void SumoPerson::appendWalkingStage(const godot::String& personID, const godot::PackedStringArray& edges, double arrivalPos, double duration, double speed, const godot::String& stopID) {
    try {
        libtraci::Person::appendWalkingStage(std::string(personID.utf8().get_data()), [&]() { std::vector<std::string> c_arr; for(int i=0; i<edges.size(); ++i) c_arr.push_back(std::string(edges[i].utf8().get_data())); return c_arr; }(), arrivalPos, duration, speed, std::string(stopID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::appendWalkingStage: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::appendWalkingStage: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::appendWalkingStage: ", e.what());
    }
}

void SumoPerson::appendDrivingStage(const godot::String& personID, const godot::String& toEdge, const godot::String& lines, const godot::String& stopID) {
    try {
        libtraci::Person::appendDrivingStage(std::string(personID.utf8().get_data()), std::string(toEdge.utf8().get_data()), std::string(lines.utf8().get_data()), std::string(stopID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::appendDrivingStage: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::appendDrivingStage: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::appendDrivingStage: ", e.what());
    }
}

void SumoPerson::removeStage(const godot::String& personID, int nextStageIndex) {
    try {
        libtraci::Person::removeStage(std::string(personID.utf8().get_data()), nextStageIndex);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::removeStage: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::removeStage: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::removeStage: ", e.what());
    }
}

void SumoPerson::rerouteTraveltime(const godot::String& personID) {
    try {
        libtraci::Person::rerouteTraveltime(std::string(personID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::rerouteTraveltime: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::rerouteTraveltime: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::rerouteTraveltime: ", e.what());
    }
}

void SumoPerson::moveTo(const godot::String& personID, const godot::String& laneID, double pos, double posLat) {
    try {
        libtraci::Person::moveTo(std::string(personID.utf8().get_data()), std::string(laneID.utf8().get_data()), pos, posLat);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::moveTo: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::moveTo: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::moveTo: ", e.what());
    }
}

void SumoPerson::moveToXY(const godot::String& personID, const godot::String& edgeID, double x, double y, double angle, int keepRoute, double matchThreshold) {
    try {
        libtraci::Person::moveToXY(std::string(personID.utf8().get_data()), std::string(edgeID.utf8().get_data()), x, y, angle, keepRoute, matchThreshold);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::moveToXY: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::moveToXY: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::moveToXY: ", e.what());
    }
}

void SumoPerson::setSpeed(const godot::String& personID, double speed) {
    try {
        libtraci::Person::setSpeed(std::string(personID.utf8().get_data()), speed);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::setSpeed: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::setSpeed: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::setSpeed: ", e.what());
    }
}

void SumoPerson::setType(const godot::String& personID, const godot::String& typeID) {
    try {
        libtraci::Person::setType(std::string(personID.utf8().get_data()), std::string(typeID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::setType: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::setType: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::setType: ", e.what());
    }
}

void SumoPerson::setLength(const godot::String& typeID, double length) {
    try {
        libtraci::Person::setLength(std::string(typeID.utf8().get_data()), length);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::setLength: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::setLength: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::setLength: ", e.what());
    }
}

void SumoPerson::setMaxSpeed(const godot::String& typeID, double speed) {
    try {
        libtraci::Person::setMaxSpeed(std::string(typeID.utf8().get_data()), speed);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::setMaxSpeed: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::setMaxSpeed: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::setMaxSpeed: ", e.what());
    }
}

void SumoPerson::setVehicleClass(const godot::String& typeID, const godot::String& clazz) {
    try {
        libtraci::Person::setVehicleClass(std::string(typeID.utf8().get_data()), std::string(clazz.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::setVehicleClass: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::setVehicleClass: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::setVehicleClass: ", e.what());
    }
}

void SumoPerson::setSpeedFactor(const godot::String& typeID, double factor) {
    try {
        libtraci::Person::setSpeedFactor(std::string(typeID.utf8().get_data()), factor);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::setSpeedFactor: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::setSpeedFactor: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::setSpeedFactor: ", e.what());
    }
}

void SumoPerson::setAccel(const godot::String& typeID, double accel) {
    try {
        libtraci::Person::setAccel(std::string(typeID.utf8().get_data()), accel);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::setAccel: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::setAccel: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::setAccel: ", e.what());
    }
}

void SumoPerson::setDecel(const godot::String& typeID, double decel) {
    try {
        libtraci::Person::setDecel(std::string(typeID.utf8().get_data()), decel);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::setDecel: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::setDecel: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::setDecel: ", e.what());
    }
}

void SumoPerson::setEmergencyDecel(const godot::String& typeID, double decel) {
    try {
        libtraci::Person::setEmergencyDecel(std::string(typeID.utf8().get_data()), decel);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::setEmergencyDecel: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::setEmergencyDecel: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::setEmergencyDecel: ", e.what());
    }
}

void SumoPerson::setApparentDecel(const godot::String& typeID, double decel) {
    try {
        libtraci::Person::setApparentDecel(std::string(typeID.utf8().get_data()), decel);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::setApparentDecel: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::setApparentDecel: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::setApparentDecel: ", e.what());
    }
}

void SumoPerson::setImperfection(const godot::String& typeID, double imperfection) {
    try {
        libtraci::Person::setImperfection(std::string(typeID.utf8().get_data()), imperfection);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::setImperfection: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::setImperfection: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::setImperfection: ", e.what());
    }
}

void SumoPerson::setTau(const godot::String& typeID, double tau) {
    try {
        libtraci::Person::setTau(std::string(typeID.utf8().get_data()), tau);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::setTau: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::setTau: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::setTau: ", e.what());
    }
}

void SumoPerson::setEmissionClass(const godot::String& typeID, const godot::String& clazz) {
    try {
        libtraci::Person::setEmissionClass(std::string(typeID.utf8().get_data()), std::string(clazz.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::setEmissionClass: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::setEmissionClass: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::setEmissionClass: ", e.what());
    }
}

void SumoPerson::setShapeClass(const godot::String& typeID, const godot::String& shapeClass) {
    try {
        libtraci::Person::setShapeClass(std::string(typeID.utf8().get_data()), std::string(shapeClass.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::setShapeClass: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::setShapeClass: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::setShapeClass: ", e.what());
    }
}

void SumoPerson::setWidth(const godot::String& typeID, double width) {
    try {
        libtraci::Person::setWidth(std::string(typeID.utf8().get_data()), width);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::setWidth: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::setWidth: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::setWidth: ", e.what());
    }
}

void SumoPerson::setHeight(const godot::String& typeID, double height) {
    try {
        libtraci::Person::setHeight(std::string(typeID.utf8().get_data()), height);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::setHeight: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::setHeight: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::setHeight: ", e.what());
    }
}

void SumoPerson::setMinGap(const godot::String& typeID, double minGap) {
    try {
        libtraci::Person::setMinGap(std::string(typeID.utf8().get_data()), minGap);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::setMinGap: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::setMinGap: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::setMinGap: ", e.what());
    }
}

void SumoPerson::setMinGapLat(const godot::String& typeID, double minGapLat) {
    try {
        libtraci::Person::setMinGapLat(std::string(typeID.utf8().get_data()), minGapLat);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::setMinGapLat: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::setMinGapLat: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::setMinGapLat: ", e.what());
    }
}

void SumoPerson::setMaxSpeedLat(const godot::String& typeID, double speed) {
    try {
        libtraci::Person::setMaxSpeedLat(std::string(typeID.utf8().get_data()), speed);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::setMaxSpeedLat: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::setMaxSpeedLat: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::setMaxSpeedLat: ", e.what());
    }
}

void SumoPerson::setLateralAlignment(const godot::String& typeID, const godot::String& latAlignment) {
    try {
        libtraci::Person::setLateralAlignment(std::string(typeID.utf8().get_data()), std::string(latAlignment.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::setLateralAlignment: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::setLateralAlignment: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::setLateralAlignment: ", e.what());
    }
}

void SumoPerson::setActionStepLength(const godot::String& typeID, double actionStepLength, bool resetActionOffset) {
    try {
        libtraci::Person::setActionStepLength(std::string(typeID.utf8().get_data()), actionStepLength, resetActionOffset);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::setActionStepLength: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::setActionStepLength: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::setActionStepLength: ", e.what());
    }
}

void SumoPerson::setBoardingDuration(const godot::String& typeID, double boardingDuration) {
    try {
        libtraci::Person::setBoardingDuration(std::string(typeID.utf8().get_data()), boardingDuration);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::setBoardingDuration: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::setBoardingDuration: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::setBoardingDuration: ", e.what());
    }
}

void SumoPerson::setImpatience(const godot::String& typeID, double impatience) {
    try {
        libtraci::Person::setImpatience(std::string(typeID.utf8().get_data()), impatience);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::setImpatience: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::setImpatience: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::setImpatience: ", e.what());
    }
}

void SumoPerson::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::Person::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::subscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::subscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::subscribe: ", e.what());
    }
}

void SumoPerson::unsubscribe(const godot::String& objectID) {
    try {
        libtraci::Person::unsubscribe(std::string(objectID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::unsubscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::unsubscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::unsubscribe: ", e.what());
    }
}

void SumoPerson::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::Person::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::subscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::subscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::subscribeContext: ", e.what());
    }
}

void SumoPerson::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    try {
        libtraci::Person::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::unsubscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::unsubscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::unsubscribeContext: ", e.what());
    }
}

godot::Dictionary SumoPerson::getAllSubscriptionResults() {
    try {
        auto result = libtraci::Person::getAllSubscriptionResults();
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoPerson::getSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::Person::getSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoPerson::getAllContextSubscriptionResults() {
    try {
        auto result = libtraci::Person::getAllContextSubscriptionResults();
        return SumoTypeHelper::to_godot_context_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoPerson::getContextSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::Person::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

void SumoPerson::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    try {
        libtraci::Person::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPerson::subscribeParameterWithKey: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPerson::subscribeParameterWithKey: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPerson::subscribeParameterWithKey: ", e.what());
    }
}

