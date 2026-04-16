#include "SumoLane.h"
#include "../SumoTypeHelper.h"
#include <libsumo/Lane.h>
#include <libsumo/libtraci.h>

void SumoLane::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getLinkNumber" , "laneID"), &SumoLane::getLinkNumber);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getEdgeID" , "laneID"), &SumoLane::getEdgeID);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getLength" , "laneID"), &SumoLane::getLength);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getMaxSpeed" , "laneID"), &SumoLane::getMaxSpeed);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getFriction" , "laneID"), &SumoLane::getFriction);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getAllowed" , "laneID"), &SumoLane::getAllowed);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getDisallowed" , "laneID"), &SumoLane::getDisallowed);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getChangePermissions" , "laneID", "direction"), &SumoLane::getChangePermissions);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getLinks" , "laneID"), &SumoLane::getLinks);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getShape" , "laneID"), &SumoLane::getShape);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getWidth" , "laneID"), &SumoLane::getWidth);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getCO2Emission" , "laneID"), &SumoLane::getCO2Emission);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getCOEmission" , "laneID"), &SumoLane::getCOEmission);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getHCEmission" , "laneID"), &SumoLane::getHCEmission);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getPMxEmission" , "laneID"), &SumoLane::getPMxEmission);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getNOxEmission" , "laneID"), &SumoLane::getNOxEmission);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getFuelConsumption" , "laneID"), &SumoLane::getFuelConsumption);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getNoiseEmission" , "laneID"), &SumoLane::getNoiseEmission);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getElectricityConsumption" , "laneID"), &SumoLane::getElectricityConsumption);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getLastStepMeanSpeed" , "laneID"), &SumoLane::getLastStepMeanSpeed);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getLastStepOccupancy" , "laneID"), &SumoLane::getLastStepOccupancy);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getLastStepLength" , "laneID"), &SumoLane::getLastStepLength);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getWaitingTime" , "laneID"), &SumoLane::getWaitingTime);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getTraveltime" , "laneID"), &SumoLane::getTraveltime);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getLastStepVehicleNumber" , "laneID"), &SumoLane::getLastStepVehicleNumber);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getLastStepHaltingNumber" , "laneID"), &SumoLane::getLastStepHaltingNumber);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getLastStepVehicleIDs" , "laneID"), &SumoLane::getLastStepVehicleIDs);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getFoes" , "laneID", "toLaneID"), &SumoLane::getFoes);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getInternalFoes" , "laneID"), &SumoLane::getInternalFoes);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getPendingVehicles" , "laneID"), &SumoLane::getPendingVehicles);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getAngle" , "laneID", "relativePosition"), &SumoLane::getAngle);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getBidiLane" , "laneID"), &SumoLane::getBidiLane);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getIDList" ), &SumoLane::getIDList);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getIDCount" ), &SumoLane::getIDCount);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoLane::getParameter);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoLane::setParameter);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoLane::subscribe);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("unsubscribe" , "objectID"), &SumoLane::unsubscribe);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoLane::subscribeContext);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoLane::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getAllSubscriptionResults" ), &SumoLane::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoLane::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoLane::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoLane::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoLane::subscribeParameterWithKey);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("setAllowed" , "laneID", "allowedClasses"), &SumoLane::setAllowed);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("setAllowed_1" , "laneID", "allowedClasses"), &SumoLane::setAllowed_1);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("setDisallowed" , "laneID", "disallowedClasses"), &SumoLane::setDisallowed);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("setDisallowed_1" , "laneID", "disallowedClasses"), &SumoLane::setDisallowed_1);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("setChangePermissions" , "laneID", "allowedClasses", "direction"), &SumoLane::setChangePermissions);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("setMaxSpeed" , "laneID", "speed"), &SumoLane::setMaxSpeed);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("setLength" , "laneID", "length"), &SumoLane::setLength);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("setFriction" , "laneID", "friction"), &SumoLane::setFriction);
}

int SumoLane::getLinkNumber(const godot::String& laneID) {
    try {
        auto result = libtraci::Lane::getLinkNumber(std::string(laneID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getLinkNumber: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getLinkNumber: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getLinkNumber: ", e.what());
        return 0;
    }
}

godot::String SumoLane::getEdgeID(const godot::String& laneID) {
    try {
        auto result = libtraci::Lane::getEdgeID(std::string(laneID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getEdgeID: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getEdgeID: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getEdgeID: ", e.what());
        return godot::String();
    }
}

double SumoLane::getLength(const godot::String& laneID) {
    try {
        auto result = libtraci::Lane::getLength(std::string(laneID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getLength: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getLength: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getLength: ", e.what());
        return 0.0;
    }
}

double SumoLane::getMaxSpeed(const godot::String& laneID) {
    try {
        auto result = libtraci::Lane::getMaxSpeed(std::string(laneID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getMaxSpeed: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getMaxSpeed: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getMaxSpeed: ", e.what());
        return 0.0;
    }
}

double SumoLane::getFriction(const godot::String& laneID) {
    try {
        auto result = libtraci::Lane::getFriction(std::string(laneID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getFriction: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getFriction: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getFriction: ", e.what());
        return 0.0;
    }
}

godot::PackedStringArray SumoLane::getAllowed(const godot::String& laneID) {
    try {
        auto result = libtraci::Lane::getAllowed(std::string(laneID.utf8().get_data()));
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getAllowed: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getAllowed: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getAllowed: ", e.what());
        return godot::PackedStringArray();
    }
}

godot::PackedStringArray SumoLane::getDisallowed(const godot::String& laneID) {
    try {
        auto result = libtraci::Lane::getDisallowed(std::string(laneID.utf8().get_data()));
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getDisallowed: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getDisallowed: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getDisallowed: ", e.what());
        return godot::PackedStringArray();
    }
}

godot::PackedStringArray SumoLane::getChangePermissions(const godot::String& laneID, int direction) {
    try {
        auto result = libtraci::Lane::getChangePermissions(std::string(laneID.utf8().get_data()), direction);
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getChangePermissions: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getChangePermissions: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getChangePermissions: ", e.what());
        return godot::PackedStringArray();
    }
}

godot::Array SumoLane::getLinks(const godot::String& laneID) {
    try {
        auto result = libtraci::Lane::getLinks(std::string(laneID.utf8().get_data()));
        return SumoTypeHelper::to_godot(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getLinks: ", e.what());
        return godot::Array();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getLinks: ", e.what());
        return godot::Array();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getLinks: ", e.what());
        return godot::Array();
    }
}

godot::PackedVector3Array SumoLane::getShape(const godot::String& laneID) {
    try {
        auto result = libtraci::Lane::getShape(std::string(laneID.utf8().get_data()));
        return [&]() { godot::PackedVector3Array gd_arr; for(const auto& p : result.value) gd_arr.push_back(godot::Vector3(p.x, p.y, p.z)); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getShape: ", e.what());
        return godot::PackedVector3Array();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getShape: ", e.what());
        return godot::PackedVector3Array();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getShape: ", e.what());
        return godot::PackedVector3Array();
    }
}

double SumoLane::getWidth(const godot::String& laneID) {
    try {
        auto result = libtraci::Lane::getWidth(std::string(laneID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getWidth: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getWidth: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getWidth: ", e.what());
        return 0.0;
    }
}

double SumoLane::getCO2Emission(const godot::String& laneID) {
    try {
        auto result = libtraci::Lane::getCO2Emission(std::string(laneID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getCO2Emission: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getCO2Emission: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getCO2Emission: ", e.what());
        return 0.0;
    }
}

double SumoLane::getCOEmission(const godot::String& laneID) {
    try {
        auto result = libtraci::Lane::getCOEmission(std::string(laneID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getCOEmission: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getCOEmission: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getCOEmission: ", e.what());
        return 0.0;
    }
}

double SumoLane::getHCEmission(const godot::String& laneID) {
    try {
        auto result = libtraci::Lane::getHCEmission(std::string(laneID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getHCEmission: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getHCEmission: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getHCEmission: ", e.what());
        return 0.0;
    }
}

double SumoLane::getPMxEmission(const godot::String& laneID) {
    try {
        auto result = libtraci::Lane::getPMxEmission(std::string(laneID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getPMxEmission: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getPMxEmission: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getPMxEmission: ", e.what());
        return 0.0;
    }
}

double SumoLane::getNOxEmission(const godot::String& laneID) {
    try {
        auto result = libtraci::Lane::getNOxEmission(std::string(laneID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getNOxEmission: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getNOxEmission: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getNOxEmission: ", e.what());
        return 0.0;
    }
}

double SumoLane::getFuelConsumption(const godot::String& laneID) {
    try {
        auto result = libtraci::Lane::getFuelConsumption(std::string(laneID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getFuelConsumption: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getFuelConsumption: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getFuelConsumption: ", e.what());
        return 0.0;
    }
}

double SumoLane::getNoiseEmission(const godot::String& laneID) {
    try {
        auto result = libtraci::Lane::getNoiseEmission(std::string(laneID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getNoiseEmission: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getNoiseEmission: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getNoiseEmission: ", e.what());
        return 0.0;
    }
}

double SumoLane::getElectricityConsumption(const godot::String& laneID) {
    try {
        auto result = libtraci::Lane::getElectricityConsumption(std::string(laneID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getElectricityConsumption: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getElectricityConsumption: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getElectricityConsumption: ", e.what());
        return 0.0;
    }
}

double SumoLane::getLastStepMeanSpeed(const godot::String& laneID) {
    try {
        auto result = libtraci::Lane::getLastStepMeanSpeed(std::string(laneID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getLastStepMeanSpeed: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getLastStepMeanSpeed: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getLastStepMeanSpeed: ", e.what());
        return 0.0;
    }
}

double SumoLane::getLastStepOccupancy(const godot::String& laneID) {
    try {
        auto result = libtraci::Lane::getLastStepOccupancy(std::string(laneID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getLastStepOccupancy: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getLastStepOccupancy: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getLastStepOccupancy: ", e.what());
        return 0.0;
    }
}

double SumoLane::getLastStepLength(const godot::String& laneID) {
    try {
        auto result = libtraci::Lane::getLastStepLength(std::string(laneID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getLastStepLength: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getLastStepLength: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getLastStepLength: ", e.what());
        return 0.0;
    }
}

double SumoLane::getWaitingTime(const godot::String& laneID) {
    try {
        auto result = libtraci::Lane::getWaitingTime(std::string(laneID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getWaitingTime: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getWaitingTime: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getWaitingTime: ", e.what());
        return 0.0;
    }
}

double SumoLane::getTraveltime(const godot::String& laneID) {
    try {
        auto result = libtraci::Lane::getTraveltime(std::string(laneID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getTraveltime: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getTraveltime: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getTraveltime: ", e.what());
        return 0.0;
    }
}

int SumoLane::getLastStepVehicleNumber(const godot::String& laneID) {
    try {
        auto result = libtraci::Lane::getLastStepVehicleNumber(std::string(laneID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getLastStepVehicleNumber: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getLastStepVehicleNumber: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getLastStepVehicleNumber: ", e.what());
        return 0;
    }
}

int SumoLane::getLastStepHaltingNumber(const godot::String& laneID) {
    try {
        auto result = libtraci::Lane::getLastStepHaltingNumber(std::string(laneID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getLastStepHaltingNumber: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getLastStepHaltingNumber: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getLastStepHaltingNumber: ", e.what());
        return 0;
    }
}

godot::PackedStringArray SumoLane::getLastStepVehicleIDs(const godot::String& laneID) {
    try {
        auto result = libtraci::Lane::getLastStepVehicleIDs(std::string(laneID.utf8().get_data()));
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getLastStepVehicleIDs: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getLastStepVehicleIDs: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getLastStepVehicleIDs: ", e.what());
        return godot::PackedStringArray();
    }
}

godot::PackedStringArray SumoLane::getFoes(const godot::String& laneID, const godot::String& toLaneID) {
    try {
        auto result = libtraci::Lane::getFoes(std::string(laneID.utf8().get_data()), std::string(toLaneID.utf8().get_data()));
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getFoes: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getFoes: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getFoes: ", e.what());
        return godot::PackedStringArray();
    }
}

godot::PackedStringArray SumoLane::getInternalFoes(const godot::String& laneID) {
    try {
        auto result = libtraci::Lane::getInternalFoes(std::string(laneID.utf8().get_data()));
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getInternalFoes: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getInternalFoes: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getInternalFoes: ", e.what());
        return godot::PackedStringArray();
    }
}

godot::PackedStringArray SumoLane::getPendingVehicles(const godot::String& laneID) {
    try {
        auto result = libtraci::Lane::getPendingVehicles(std::string(laneID.utf8().get_data()));
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getPendingVehicles: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getPendingVehicles: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getPendingVehicles: ", e.what());
        return godot::PackedStringArray();
    }
}

double SumoLane::getAngle(const godot::String& laneID, double relativePosition) {
    try {
        auto result = libtraci::Lane::getAngle(std::string(laneID.utf8().get_data()), relativePosition);
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getAngle: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getAngle: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getAngle: ", e.what());
        return 0.0;
    }
}

godot::String SumoLane::getBidiLane(const godot::String& laneID) {
    try {
        auto result = libtraci::Lane::getBidiLane(std::string(laneID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getBidiLane: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getBidiLane: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getBidiLane: ", e.what());
        return godot::String();
    }
}

godot::PackedStringArray SumoLane::getIDList() {
    try {
        auto result = libtraci::Lane::getIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoLane::getIDCount() {
    try {
        auto result = libtraci::Lane::getIDCount();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getIDCount: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getIDCount: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getIDCount: ", e.what());
        return 0;
    }
}

godot::String SumoLane::getParameter(const godot::String& objectID, const godot::String& param) {
    try {
        auto result = libtraci::Lane::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getParameter: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getParameter: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getParameter: ", e.what());
        return godot::String();
    }
}

void SumoLane::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    try {
        libtraci::Lane::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::setParameter: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::setParameter: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::setParameter: ", e.what());
    }
}

void SumoLane::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::Lane::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::subscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::subscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::subscribe: ", e.what());
    }
}

void SumoLane::unsubscribe(const godot::String& objectID) {
    try {
        libtraci::Lane::unsubscribe(std::string(objectID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::unsubscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::unsubscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::unsubscribe: ", e.what());
    }
}

void SumoLane::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::Lane::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::subscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::subscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::subscribeContext: ", e.what());
    }
}

void SumoLane::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    try {
        libtraci::Lane::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::unsubscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::unsubscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::unsubscribeContext: ", e.what());
    }
}

godot::Dictionary SumoLane::getAllSubscriptionResults() {
    try {
        auto result = libtraci::Lane::getAllSubscriptionResults();
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoLane::getSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::Lane::getSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoLane::getAllContextSubscriptionResults() {
    try {
        auto result = libtraci::Lane::getAllContextSubscriptionResults();
        return SumoTypeHelper::to_godot_context_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoLane::getContextSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::Lane::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

void SumoLane::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    try {
        libtraci::Lane::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::subscribeParameterWithKey: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::subscribeParameterWithKey: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::subscribeParameterWithKey: ", e.what());
    }
}

void SumoLane::setAllowed(const godot::String& laneID, const godot::String& allowedClasses) {
    try {
        libtraci::Lane::setAllowed(std::string(laneID.utf8().get_data()), std::string(allowedClasses.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::setAllowed: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::setAllowed: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::setAllowed: ", e.what());
    }
}

void SumoLane::setAllowed_1(const godot::String& laneID, const godot::PackedStringArray& allowedClasses) {
    try {
        libtraci::Lane::setAllowed(std::string(laneID.utf8().get_data()), [&]() { std::vector<std::string> c_arr; for(int i=0; i<allowedClasses.size(); ++i) c_arr.push_back(std::string(allowedClasses[i].utf8().get_data())); return c_arr; }());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::setAllowed: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::setAllowed: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::setAllowed: ", e.what());
    }
}

void SumoLane::setDisallowed(const godot::String& laneID, const godot::String& disallowedClasses) {
    try {
        libtraci::Lane::setDisallowed(std::string(laneID.utf8().get_data()), std::string(disallowedClasses.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::setDisallowed: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::setDisallowed: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::setDisallowed: ", e.what());
    }
}

void SumoLane::setDisallowed_1(const godot::String& laneID, const godot::PackedStringArray& disallowedClasses) {
    try {
        libtraci::Lane::setDisallowed(std::string(laneID.utf8().get_data()), [&]() { std::vector<std::string> c_arr; for(int i=0; i<disallowedClasses.size(); ++i) c_arr.push_back(std::string(disallowedClasses[i].utf8().get_data())); return c_arr; }());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::setDisallowed: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::setDisallowed: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::setDisallowed: ", e.what());
    }
}

void SumoLane::setChangePermissions(const godot::String& laneID, const godot::PackedStringArray& allowedClasses, int direction) {
    try {
        libtraci::Lane::setChangePermissions(std::string(laneID.utf8().get_data()), [&]() { std::vector<std::string> c_arr; for(int i=0; i<allowedClasses.size(); ++i) c_arr.push_back(std::string(allowedClasses[i].utf8().get_data())); return c_arr; }(), direction);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::setChangePermissions: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::setChangePermissions: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::setChangePermissions: ", e.what());
    }
}

void SumoLane::setMaxSpeed(const godot::String& laneID, double speed) {
    try {
        libtraci::Lane::setMaxSpeed(std::string(laneID.utf8().get_data()), speed);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::setMaxSpeed: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::setMaxSpeed: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::setMaxSpeed: ", e.what());
    }
}

void SumoLane::setLength(const godot::String& laneID, double length) {
    try {
        libtraci::Lane::setLength(std::string(laneID.utf8().get_data()), length);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::setLength: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::setLength: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::setLength: ", e.what());
    }
}

void SumoLane::setFriction(const godot::String& laneID, double friction) {
    try {
        libtraci::Lane::setFriction(std::string(laneID.utf8().get_data()), friction);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLane::setFriction: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLane::setFriction: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLane::setFriction: ", e.what());
    }
}

