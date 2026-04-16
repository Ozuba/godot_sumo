#include "SumoEdge.h"
#include "../SumoTypeHelper.h"
#include <libsumo/Edge.h>
#include <libsumo/libtraci.h>

void SumoEdge::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getAdaptedTraveltime" , "edgeID", "time"), &SumoEdge::getAdaptedTraveltime);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getEffort" , "edgeID", "time"), &SumoEdge::getEffort);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getTraveltime" , "edgeID"), &SumoEdge::getTraveltime);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getWaitingTime" , "edgeID"), &SumoEdge::getWaitingTime);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getLastStepPersonIDs" , "edgeID"), &SumoEdge::getLastStepPersonIDs);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getLastStepVehicleIDs" , "edgeID"), &SumoEdge::getLastStepVehicleIDs);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getCO2Emission" , "edgeID"), &SumoEdge::getCO2Emission);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getCOEmission" , "edgeID"), &SumoEdge::getCOEmission);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getHCEmission" , "edgeID"), &SumoEdge::getHCEmission);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getPMxEmission" , "edgeID"), &SumoEdge::getPMxEmission);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getNOxEmission" , "edgeID"), &SumoEdge::getNOxEmission);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getFuelConsumption" , "edgeID"), &SumoEdge::getFuelConsumption);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getNoiseEmission" , "edgeID"), &SumoEdge::getNoiseEmission);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getElectricityConsumption" , "edgeID"), &SumoEdge::getElectricityConsumption);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getLastStepVehicleNumber" , "edgeID"), &SumoEdge::getLastStepVehicleNumber);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getLastStepMeanSpeed" , "edgeID"), &SumoEdge::getLastStepMeanSpeed);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getMeanFriction" , "edgeID"), &SumoEdge::getMeanFriction);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getLastStepOccupancy" , "edgeID"), &SumoEdge::getLastStepOccupancy);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getLastStepHaltingNumber" , "edgeID"), &SumoEdge::getLastStepHaltingNumber);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getLastStepLength" , "edgeID"), &SumoEdge::getLastStepLength);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getLaneNumber" , "edgeID"), &SumoEdge::getLaneNumber);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getStreetName" , "edgeID"), &SumoEdge::getStreetName);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getPendingVehicles" , "edgeID"), &SumoEdge::getPendingVehicles);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getAngle" , "edgeID", "relativePosition"), &SumoEdge::getAngle);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getFromJunction" , "edgeID"), &SumoEdge::getFromJunction);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getToJunction" , "edgeID"), &SumoEdge::getToJunction);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getBidiEdge" , "edgeID"), &SumoEdge::getBidiEdge);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getIDList" ), &SumoEdge::getIDList);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getIDCount" ), &SumoEdge::getIDCount);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoEdge::getParameter);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoEdge::setParameter);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoEdge::subscribe);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("unsubscribe" , "objectID"), &SumoEdge::unsubscribe);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoEdge::subscribeContext);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoEdge::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getAllSubscriptionResults" ), &SumoEdge::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoEdge::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoEdge::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoEdge::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoEdge::subscribeParameterWithKey);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("setAllowed" , "edgeID", "allowedClasses"), &SumoEdge::setAllowed);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("setAllowed_1" , "edgeID", "allowedClasses"), &SumoEdge::setAllowed_1);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("setDisallowed" , "edgeID", "disallowedClasses"), &SumoEdge::setDisallowed);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("setDisallowed_1" , "edgeID", "disallowedClasses"), &SumoEdge::setDisallowed_1);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("adaptTraveltime" , "edgeID", "time", "beginSeconds", "endSeconds"), &SumoEdge::adaptTraveltime);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("setEffort" , "edgeID", "effort", "beginSeconds", "endSeconds"), &SumoEdge::setEffort);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("setMaxSpeed" , "edgeID", "speed"), &SumoEdge::setMaxSpeed);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("setFriction" , "edgeID", "friction"), &SumoEdge::setFriction);
}

double SumoEdge::getAdaptedTraveltime(const godot::String& edgeID, double time) {
    try {
        auto result = libtraci::Edge::getAdaptedTraveltime(std::string(edgeID.utf8().get_data()), time);
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::getAdaptedTraveltime: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::getAdaptedTraveltime: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::getAdaptedTraveltime: ", e.what());
        return 0.0;
    }
}

double SumoEdge::getEffort(const godot::String& edgeID, double time) {
    try {
        auto result = libtraci::Edge::getEffort(std::string(edgeID.utf8().get_data()), time);
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::getEffort: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::getEffort: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::getEffort: ", e.what());
        return 0.0;
    }
}

double SumoEdge::getTraveltime(const godot::String& edgeID) {
    try {
        auto result = libtraci::Edge::getTraveltime(std::string(edgeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::getTraveltime: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::getTraveltime: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::getTraveltime: ", e.what());
        return 0.0;
    }
}

double SumoEdge::getWaitingTime(const godot::String& edgeID) {
    try {
        auto result = libtraci::Edge::getWaitingTime(std::string(edgeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::getWaitingTime: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::getWaitingTime: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::getWaitingTime: ", e.what());
        return 0.0;
    }
}

godot::PackedStringArray SumoEdge::getLastStepPersonIDs(const godot::String& edgeID) {
    try {
        auto result = libtraci::Edge::getLastStepPersonIDs(std::string(edgeID.utf8().get_data()));
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::getLastStepPersonIDs: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::getLastStepPersonIDs: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::getLastStepPersonIDs: ", e.what());
        return godot::PackedStringArray();
    }
}

godot::PackedStringArray SumoEdge::getLastStepVehicleIDs(const godot::String& edgeID) {
    try {
        auto result = libtraci::Edge::getLastStepVehicleIDs(std::string(edgeID.utf8().get_data()));
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::getLastStepVehicleIDs: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::getLastStepVehicleIDs: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::getLastStepVehicleIDs: ", e.what());
        return godot::PackedStringArray();
    }
}

double SumoEdge::getCO2Emission(const godot::String& edgeID) {
    try {
        auto result = libtraci::Edge::getCO2Emission(std::string(edgeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::getCO2Emission: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::getCO2Emission: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::getCO2Emission: ", e.what());
        return 0.0;
    }
}

double SumoEdge::getCOEmission(const godot::String& edgeID) {
    try {
        auto result = libtraci::Edge::getCOEmission(std::string(edgeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::getCOEmission: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::getCOEmission: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::getCOEmission: ", e.what());
        return 0.0;
    }
}

double SumoEdge::getHCEmission(const godot::String& edgeID) {
    try {
        auto result = libtraci::Edge::getHCEmission(std::string(edgeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::getHCEmission: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::getHCEmission: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::getHCEmission: ", e.what());
        return 0.0;
    }
}

double SumoEdge::getPMxEmission(const godot::String& edgeID) {
    try {
        auto result = libtraci::Edge::getPMxEmission(std::string(edgeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::getPMxEmission: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::getPMxEmission: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::getPMxEmission: ", e.what());
        return 0.0;
    }
}

double SumoEdge::getNOxEmission(const godot::String& edgeID) {
    try {
        auto result = libtraci::Edge::getNOxEmission(std::string(edgeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::getNOxEmission: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::getNOxEmission: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::getNOxEmission: ", e.what());
        return 0.0;
    }
}

double SumoEdge::getFuelConsumption(const godot::String& edgeID) {
    try {
        auto result = libtraci::Edge::getFuelConsumption(std::string(edgeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::getFuelConsumption: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::getFuelConsumption: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::getFuelConsumption: ", e.what());
        return 0.0;
    }
}

double SumoEdge::getNoiseEmission(const godot::String& edgeID) {
    try {
        auto result = libtraci::Edge::getNoiseEmission(std::string(edgeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::getNoiseEmission: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::getNoiseEmission: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::getNoiseEmission: ", e.what());
        return 0.0;
    }
}

double SumoEdge::getElectricityConsumption(const godot::String& edgeID) {
    try {
        auto result = libtraci::Edge::getElectricityConsumption(std::string(edgeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::getElectricityConsumption: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::getElectricityConsumption: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::getElectricityConsumption: ", e.what());
        return 0.0;
    }
}

int SumoEdge::getLastStepVehicleNumber(const godot::String& edgeID) {
    try {
        auto result = libtraci::Edge::getLastStepVehicleNumber(std::string(edgeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::getLastStepVehicleNumber: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::getLastStepVehicleNumber: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::getLastStepVehicleNumber: ", e.what());
        return 0;
    }
}

double SumoEdge::getLastStepMeanSpeed(const godot::String& edgeID) {
    try {
        auto result = libtraci::Edge::getLastStepMeanSpeed(std::string(edgeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::getLastStepMeanSpeed: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::getLastStepMeanSpeed: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::getLastStepMeanSpeed: ", e.what());
        return 0.0;
    }
}

double SumoEdge::getMeanFriction(const godot::String& edgeID) {
    try {
        auto result = libtraci::Edge::getMeanFriction(std::string(edgeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::getMeanFriction: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::getMeanFriction: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::getMeanFriction: ", e.what());
        return 0.0;
    }
}

double SumoEdge::getLastStepOccupancy(const godot::String& edgeID) {
    try {
        auto result = libtraci::Edge::getLastStepOccupancy(std::string(edgeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::getLastStepOccupancy: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::getLastStepOccupancy: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::getLastStepOccupancy: ", e.what());
        return 0.0;
    }
}

int SumoEdge::getLastStepHaltingNumber(const godot::String& edgeID) {
    try {
        auto result = libtraci::Edge::getLastStepHaltingNumber(std::string(edgeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::getLastStepHaltingNumber: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::getLastStepHaltingNumber: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::getLastStepHaltingNumber: ", e.what());
        return 0;
    }
}

double SumoEdge::getLastStepLength(const godot::String& edgeID) {
    try {
        auto result = libtraci::Edge::getLastStepLength(std::string(edgeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::getLastStepLength: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::getLastStepLength: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::getLastStepLength: ", e.what());
        return 0.0;
    }
}

int SumoEdge::getLaneNumber(const godot::String& edgeID) {
    try {
        auto result = libtraci::Edge::getLaneNumber(std::string(edgeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::getLaneNumber: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::getLaneNumber: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::getLaneNumber: ", e.what());
        return 0;
    }
}

godot::String SumoEdge::getStreetName(const godot::String& edgeID) {
    try {
        auto result = libtraci::Edge::getStreetName(std::string(edgeID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::getStreetName: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::getStreetName: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::getStreetName: ", e.what());
        return godot::String();
    }
}

godot::PackedStringArray SumoEdge::getPendingVehicles(const godot::String& edgeID) {
    try {
        auto result = libtraci::Edge::getPendingVehicles(std::string(edgeID.utf8().get_data()));
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::getPendingVehicles: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::getPendingVehicles: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::getPendingVehicles: ", e.what());
        return godot::PackedStringArray();
    }
}

double SumoEdge::getAngle(const godot::String& edgeID, double relativePosition) {
    try {
        auto result = libtraci::Edge::getAngle(std::string(edgeID.utf8().get_data()), relativePosition);
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::getAngle: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::getAngle: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::getAngle: ", e.what());
        return 0.0;
    }
}

godot::String SumoEdge::getFromJunction(const godot::String& edgeID) {
    try {
        auto result = libtraci::Edge::getFromJunction(std::string(edgeID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::getFromJunction: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::getFromJunction: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::getFromJunction: ", e.what());
        return godot::String();
    }
}

godot::String SumoEdge::getToJunction(const godot::String& edgeID) {
    try {
        auto result = libtraci::Edge::getToJunction(std::string(edgeID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::getToJunction: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::getToJunction: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::getToJunction: ", e.what());
        return godot::String();
    }
}

godot::String SumoEdge::getBidiEdge(const godot::String& edgeID) {
    try {
        auto result = libtraci::Edge::getBidiEdge(std::string(edgeID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::getBidiEdge: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::getBidiEdge: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::getBidiEdge: ", e.what());
        return godot::String();
    }
}

godot::PackedStringArray SumoEdge::getIDList() {
    try {
        auto result = libtraci::Edge::getIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::getIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoEdge::getIDCount() {
    try {
        auto result = libtraci::Edge::getIDCount();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::getIDCount: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::getIDCount: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::getIDCount: ", e.what());
        return 0;
    }
}

godot::String SumoEdge::getParameter(const godot::String& objectID, const godot::String& param) {
    try {
        auto result = libtraci::Edge::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::getParameter: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::getParameter: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::getParameter: ", e.what());
        return godot::String();
    }
}

void SumoEdge::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    try {
        libtraci::Edge::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::setParameter: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::setParameter: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::setParameter: ", e.what());
    }
}

void SumoEdge::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::Edge::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::subscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::subscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::subscribe: ", e.what());
    }
}

void SumoEdge::unsubscribe(const godot::String& objectID) {
    try {
        libtraci::Edge::unsubscribe(std::string(objectID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::unsubscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::unsubscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::unsubscribe: ", e.what());
    }
}

void SumoEdge::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::Edge::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::subscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::subscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::subscribeContext: ", e.what());
    }
}

void SumoEdge::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    try {
        libtraci::Edge::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::unsubscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::unsubscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::unsubscribeContext: ", e.what());
    }
}

godot::Dictionary SumoEdge::getAllSubscriptionResults() {
    try {
        auto result = libtraci::Edge::getAllSubscriptionResults();
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoEdge::getSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::Edge::getSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoEdge::getAllContextSubscriptionResults() {
    try {
        auto result = libtraci::Edge::getAllContextSubscriptionResults();
        return SumoTypeHelper::to_godot_context_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoEdge::getContextSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::Edge::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

void SumoEdge::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    try {
        libtraci::Edge::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::subscribeParameterWithKey: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::subscribeParameterWithKey: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::subscribeParameterWithKey: ", e.what());
    }
}

void SumoEdge::setAllowed(const godot::String& edgeID, const godot::String& allowedClasses) {
    try {
        libtraci::Edge::setAllowed(std::string(edgeID.utf8().get_data()), std::string(allowedClasses.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::setAllowed: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::setAllowed: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::setAllowed: ", e.what());
    }
}

void SumoEdge::setAllowed_1(const godot::String& edgeID, const godot::PackedStringArray& allowedClasses) {
    try {
        libtraci::Edge::setAllowed(std::string(edgeID.utf8().get_data()), [&]() { std::vector<std::string> c_arr; for(int i=0; i<allowedClasses.size(); ++i) c_arr.push_back(std::string(allowedClasses[i].utf8().get_data())); return c_arr; }());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::setAllowed: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::setAllowed: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::setAllowed: ", e.what());
    }
}

void SumoEdge::setDisallowed(const godot::String& edgeID, const godot::String& disallowedClasses) {
    try {
        libtraci::Edge::setDisallowed(std::string(edgeID.utf8().get_data()), std::string(disallowedClasses.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::setDisallowed: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::setDisallowed: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::setDisallowed: ", e.what());
    }
}

void SumoEdge::setDisallowed_1(const godot::String& edgeID, const godot::PackedStringArray& disallowedClasses) {
    try {
        libtraci::Edge::setDisallowed(std::string(edgeID.utf8().get_data()), [&]() { std::vector<std::string> c_arr; for(int i=0; i<disallowedClasses.size(); ++i) c_arr.push_back(std::string(disallowedClasses[i].utf8().get_data())); return c_arr; }());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::setDisallowed: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::setDisallowed: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::setDisallowed: ", e.what());
    }
}

void SumoEdge::adaptTraveltime(const godot::String& edgeID, double time, double beginSeconds, double endSeconds) {
    try {
        libtraci::Edge::adaptTraveltime(std::string(edgeID.utf8().get_data()), time, beginSeconds, endSeconds);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::adaptTraveltime: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::adaptTraveltime: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::adaptTraveltime: ", e.what());
    }
}

void SumoEdge::setEffort(const godot::String& edgeID, double effort, double beginSeconds, double endSeconds) {
    try {
        libtraci::Edge::setEffort(std::string(edgeID.utf8().get_data()), effort, beginSeconds, endSeconds);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::setEffort: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::setEffort: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::setEffort: ", e.what());
    }
}

void SumoEdge::setMaxSpeed(const godot::String& edgeID, double speed) {
    try {
        libtraci::Edge::setMaxSpeed(std::string(edgeID.utf8().get_data()), speed);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::setMaxSpeed: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::setMaxSpeed: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::setMaxSpeed: ", e.what());
    }
}

void SumoEdge::setFriction(const godot::String& edgeID, double friction) {
    try {
        libtraci::Edge::setFriction(std::string(edgeID.utf8().get_data()), friction);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoEdge::setFriction: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoEdge::setFriction: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoEdge::setFriction: ", e.what());
    }
}

