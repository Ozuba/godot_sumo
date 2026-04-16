#include "SumoChargingStation.h"
#include "../SumoTypeHelper.h"
#include <libsumo/ChargingStation.h>
#include <libsumo/libtraci.h>

void SumoChargingStation::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("getLaneID" , "stopID"), &SumoChargingStation::getLaneID);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("getStartPos" , "stopID"), &SumoChargingStation::getStartPos);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("getEndPos" , "stopID"), &SumoChargingStation::getEndPos);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("getName" , "stopID"), &SumoChargingStation::getName);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("getVehicleCount" , "stopID"), &SumoChargingStation::getVehicleCount);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("getVehicleIDs" , "stopID"), &SumoChargingStation::getVehicleIDs);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("getChargingPower" , "stopID"), &SumoChargingStation::getChargingPower);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("getEfficiency" , "stopID"), &SumoChargingStation::getEfficiency);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("getChargeDelay" , "stopID"), &SumoChargingStation::getChargeDelay);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("getChargeInTransit" , "stopID"), &SumoChargingStation::getChargeInTransit);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("getIDList" ), &SumoChargingStation::getIDList);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("getIDCount" ), &SumoChargingStation::getIDCount);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoChargingStation::getParameter);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoChargingStation::setParameter);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoChargingStation::subscribe);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("unsubscribe" , "objectID"), &SumoChargingStation::unsubscribe);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoChargingStation::subscribeContext);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoChargingStation::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("getAllSubscriptionResults" ), &SumoChargingStation::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoChargingStation::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoChargingStation::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoChargingStation::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoChargingStation::subscribeParameterWithKey);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("setChargingPower" , "stopID", "power"), &SumoChargingStation::setChargingPower);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("setEfficiency" , "stopID", "efficiency"), &SumoChargingStation::setEfficiency);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("setChargeDelay" , "stopID", "delay"), &SumoChargingStation::setChargeDelay);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("setChargeInTransit" , "stopID", "inTransit"), &SumoChargingStation::setChargeInTransit);
}

godot::String SumoChargingStation::getLaneID(const godot::String& stopID) {
    try {
        auto result = libtraci::ChargingStation::getLaneID(std::string(stopID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoChargingStation::getLaneID: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoChargingStation::getLaneID: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoChargingStation::getLaneID: ", e.what());
        return godot::String();
    }
}

double SumoChargingStation::getStartPos(const godot::String& stopID) {
    try {
        auto result = libtraci::ChargingStation::getStartPos(std::string(stopID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoChargingStation::getStartPos: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoChargingStation::getStartPos: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoChargingStation::getStartPos: ", e.what());
        return 0.0;
    }
}

double SumoChargingStation::getEndPos(const godot::String& stopID) {
    try {
        auto result = libtraci::ChargingStation::getEndPos(std::string(stopID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoChargingStation::getEndPos: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoChargingStation::getEndPos: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoChargingStation::getEndPos: ", e.what());
        return 0.0;
    }
}

godot::String SumoChargingStation::getName(const godot::String& stopID) {
    try {
        auto result = libtraci::ChargingStation::getName(std::string(stopID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoChargingStation::getName: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoChargingStation::getName: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoChargingStation::getName: ", e.what());
        return godot::String();
    }
}

int SumoChargingStation::getVehicleCount(const godot::String& stopID) {
    try {
        auto result = libtraci::ChargingStation::getVehicleCount(std::string(stopID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoChargingStation::getVehicleCount: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoChargingStation::getVehicleCount: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoChargingStation::getVehicleCount: ", e.what());
        return 0;
    }
}

godot::PackedStringArray SumoChargingStation::getVehicleIDs(const godot::String& stopID) {
    try {
        auto result = libtraci::ChargingStation::getVehicleIDs(std::string(stopID.utf8().get_data()));
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoChargingStation::getVehicleIDs: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoChargingStation::getVehicleIDs: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoChargingStation::getVehicleIDs: ", e.what());
        return godot::PackedStringArray();
    }
}

double SumoChargingStation::getChargingPower(const godot::String& stopID) {
    try {
        auto result = libtraci::ChargingStation::getChargingPower(std::string(stopID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoChargingStation::getChargingPower: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoChargingStation::getChargingPower: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoChargingStation::getChargingPower: ", e.what());
        return 0.0;
    }
}

double SumoChargingStation::getEfficiency(const godot::String& stopID) {
    try {
        auto result = libtraci::ChargingStation::getEfficiency(std::string(stopID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoChargingStation::getEfficiency: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoChargingStation::getEfficiency: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoChargingStation::getEfficiency: ", e.what());
        return 0.0;
    }
}

double SumoChargingStation::getChargeDelay(const godot::String& stopID) {
    try {
        auto result = libtraci::ChargingStation::getChargeDelay(std::string(stopID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoChargingStation::getChargeDelay: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoChargingStation::getChargeDelay: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoChargingStation::getChargeDelay: ", e.what());
        return 0.0;
    }
}

int SumoChargingStation::getChargeInTransit(const godot::String& stopID) {
    try {
        auto result = libtraci::ChargingStation::getChargeInTransit(std::string(stopID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoChargingStation::getChargeInTransit: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoChargingStation::getChargeInTransit: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoChargingStation::getChargeInTransit: ", e.what());
        return 0;
    }
}

godot::PackedStringArray SumoChargingStation::getIDList() {
    try {
        auto result = libtraci::ChargingStation::getIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoChargingStation::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoChargingStation::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoChargingStation::getIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoChargingStation::getIDCount() {
    try {
        auto result = libtraci::ChargingStation::getIDCount();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoChargingStation::getIDCount: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoChargingStation::getIDCount: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoChargingStation::getIDCount: ", e.what());
        return 0;
    }
}

godot::String SumoChargingStation::getParameter(const godot::String& objectID, const godot::String& param) {
    try {
        auto result = libtraci::ChargingStation::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoChargingStation::getParameter: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoChargingStation::getParameter: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoChargingStation::getParameter: ", e.what());
        return godot::String();
    }
}

void SumoChargingStation::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    try {
        libtraci::ChargingStation::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoChargingStation::setParameter: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoChargingStation::setParameter: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoChargingStation::setParameter: ", e.what());
    }
}

void SumoChargingStation::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::ChargingStation::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoChargingStation::subscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoChargingStation::subscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoChargingStation::subscribe: ", e.what());
    }
}

void SumoChargingStation::unsubscribe(const godot::String& objectID) {
    try {
        libtraci::ChargingStation::unsubscribe(std::string(objectID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoChargingStation::unsubscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoChargingStation::unsubscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoChargingStation::unsubscribe: ", e.what());
    }
}

void SumoChargingStation::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::ChargingStation::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoChargingStation::subscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoChargingStation::subscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoChargingStation::subscribeContext: ", e.what());
    }
}

void SumoChargingStation::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    try {
        libtraci::ChargingStation::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoChargingStation::unsubscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoChargingStation::unsubscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoChargingStation::unsubscribeContext: ", e.what());
    }
}

godot::Dictionary SumoChargingStation::getAllSubscriptionResults() {
    try {
        auto result = libtraci::ChargingStation::getAllSubscriptionResults();
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoChargingStation::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoChargingStation::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoChargingStation::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoChargingStation::getSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::ChargingStation::getSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoChargingStation::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoChargingStation::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoChargingStation::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoChargingStation::getAllContextSubscriptionResults() {
    try {
        auto result = libtraci::ChargingStation::getAllContextSubscriptionResults();
        return SumoTypeHelper::to_godot_context_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoChargingStation::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoChargingStation::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoChargingStation::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoChargingStation::getContextSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::ChargingStation::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoChargingStation::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoChargingStation::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoChargingStation::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

void SumoChargingStation::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    try {
        libtraci::ChargingStation::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoChargingStation::subscribeParameterWithKey: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoChargingStation::subscribeParameterWithKey: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoChargingStation::subscribeParameterWithKey: ", e.what());
    }
}

void SumoChargingStation::setChargingPower(const godot::String& stopID, double power) {
    try {
        libtraci::ChargingStation::setChargingPower(std::string(stopID.utf8().get_data()), power);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoChargingStation::setChargingPower: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoChargingStation::setChargingPower: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoChargingStation::setChargingPower: ", e.what());
    }
}

void SumoChargingStation::setEfficiency(const godot::String& stopID, double efficiency) {
    try {
        libtraci::ChargingStation::setEfficiency(std::string(stopID.utf8().get_data()), efficiency);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoChargingStation::setEfficiency: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoChargingStation::setEfficiency: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoChargingStation::setEfficiency: ", e.what());
    }
}

void SumoChargingStation::setChargeDelay(const godot::String& stopID, double delay) {
    try {
        libtraci::ChargingStation::setChargeDelay(std::string(stopID.utf8().get_data()), delay);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoChargingStation::setChargeDelay: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoChargingStation::setChargeDelay: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoChargingStation::setChargeDelay: ", e.what());
    }
}

void SumoChargingStation::setChargeInTransit(const godot::String& stopID, bool inTransit) {
    try {
        libtraci::ChargingStation::setChargeInTransit(std::string(stopID.utf8().get_data()), inTransit);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoChargingStation::setChargeInTransit: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoChargingStation::setChargeInTransit: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoChargingStation::setChargeInTransit: ", e.what());
    }
}

