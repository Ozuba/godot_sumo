#include "SumoBusStop.h"
#include "../SumoTypeHelper.h"
#include <libsumo/BusStop.h>
#include <libsumo/libtraci.h>

void SumoBusStop::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("getLaneID" , "stopID"), &SumoBusStop::getLaneID);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("getStartPos" , "stopID"), &SumoBusStop::getStartPos);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("getEndPos" , "stopID"), &SumoBusStop::getEndPos);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("getName" , "stopID"), &SumoBusStop::getName);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("getVehicleCount" , "stopID"), &SumoBusStop::getVehicleCount);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("getVehicleIDs" , "stopID"), &SumoBusStop::getVehicleIDs);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("getPersonCount" , "stopID"), &SumoBusStop::getPersonCount);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("getPersonIDs" , "stopID"), &SumoBusStop::getPersonIDs);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("getIDList" ), &SumoBusStop::getIDList);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("getIDCount" ), &SumoBusStop::getIDCount);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoBusStop::getParameter);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoBusStop::setParameter);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoBusStop::subscribe);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("unsubscribe" , "objectID"), &SumoBusStop::unsubscribe);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoBusStop::subscribeContext);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoBusStop::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("getAllSubscriptionResults" ), &SumoBusStop::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoBusStop::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoBusStop::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoBusStop::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoBusStop::subscribeParameterWithKey);
}

godot::String SumoBusStop::getLaneID(const godot::String& stopID) {
    try {
        auto result = libtraci::BusStop::getLaneID(std::string(stopID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoBusStop::getLaneID: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoBusStop::getLaneID: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoBusStop::getLaneID: ", e.what());
        return godot::String();
    }
}

double SumoBusStop::getStartPos(const godot::String& stopID) {
    try {
        auto result = libtraci::BusStop::getStartPos(std::string(stopID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoBusStop::getStartPos: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoBusStop::getStartPos: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoBusStop::getStartPos: ", e.what());
        return 0.0;
    }
}

double SumoBusStop::getEndPos(const godot::String& stopID) {
    try {
        auto result = libtraci::BusStop::getEndPos(std::string(stopID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoBusStop::getEndPos: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoBusStop::getEndPos: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoBusStop::getEndPos: ", e.what());
        return 0.0;
    }
}

godot::String SumoBusStop::getName(const godot::String& stopID) {
    try {
        auto result = libtraci::BusStop::getName(std::string(stopID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoBusStop::getName: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoBusStop::getName: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoBusStop::getName: ", e.what());
        return godot::String();
    }
}

int SumoBusStop::getVehicleCount(const godot::String& stopID) {
    try {
        auto result = libtraci::BusStop::getVehicleCount(std::string(stopID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoBusStop::getVehicleCount: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoBusStop::getVehicleCount: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoBusStop::getVehicleCount: ", e.what());
        return 0;
    }
}

godot::PackedStringArray SumoBusStop::getVehicleIDs(const godot::String& stopID) {
    try {
        auto result = libtraci::BusStop::getVehicleIDs(std::string(stopID.utf8().get_data()));
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoBusStop::getVehicleIDs: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoBusStop::getVehicleIDs: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoBusStop::getVehicleIDs: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoBusStop::getPersonCount(const godot::String& stopID) {
    try {
        auto result = libtraci::BusStop::getPersonCount(std::string(stopID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoBusStop::getPersonCount: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoBusStop::getPersonCount: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoBusStop::getPersonCount: ", e.what());
        return 0;
    }
}

godot::PackedStringArray SumoBusStop::getPersonIDs(const godot::String& stopID) {
    try {
        auto result = libtraci::BusStop::getPersonIDs(std::string(stopID.utf8().get_data()));
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoBusStop::getPersonIDs: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoBusStop::getPersonIDs: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoBusStop::getPersonIDs: ", e.what());
        return godot::PackedStringArray();
    }
}

godot::PackedStringArray SumoBusStop::getIDList() {
    try {
        auto result = libtraci::BusStop::getIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoBusStop::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoBusStop::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoBusStop::getIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoBusStop::getIDCount() {
    try {
        auto result = libtraci::BusStop::getIDCount();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoBusStop::getIDCount: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoBusStop::getIDCount: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoBusStop::getIDCount: ", e.what());
        return 0;
    }
}

godot::String SumoBusStop::getParameter(const godot::String& objectID, const godot::String& param) {
    try {
        auto result = libtraci::BusStop::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoBusStop::getParameter: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoBusStop::getParameter: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoBusStop::getParameter: ", e.what());
        return godot::String();
    }
}

void SumoBusStop::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    try {
        libtraci::BusStop::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoBusStop::setParameter: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoBusStop::setParameter: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoBusStop::setParameter: ", e.what());
    }
}

void SumoBusStop::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::BusStop::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoBusStop::subscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoBusStop::subscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoBusStop::subscribe: ", e.what());
    }
}

void SumoBusStop::unsubscribe(const godot::String& objectID) {
    try {
        libtraci::BusStop::unsubscribe(std::string(objectID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoBusStop::unsubscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoBusStop::unsubscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoBusStop::unsubscribe: ", e.what());
    }
}

void SumoBusStop::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::BusStop::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoBusStop::subscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoBusStop::subscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoBusStop::subscribeContext: ", e.what());
    }
}

void SumoBusStop::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    try {
        libtraci::BusStop::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoBusStop::unsubscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoBusStop::unsubscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoBusStop::unsubscribeContext: ", e.what());
    }
}

godot::Dictionary SumoBusStop::getAllSubscriptionResults() {
    try {
        auto result = libtraci::BusStop::getAllSubscriptionResults();
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoBusStop::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoBusStop::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoBusStop::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoBusStop::getSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::BusStop::getSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoBusStop::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoBusStop::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoBusStop::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoBusStop::getAllContextSubscriptionResults() {
    try {
        auto result = libtraci::BusStop::getAllContextSubscriptionResults();
        return SumoTypeHelper::to_godot_context_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoBusStop::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoBusStop::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoBusStop::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoBusStop::getContextSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::BusStop::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoBusStop::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoBusStop::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoBusStop::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

void SumoBusStop::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    try {
        libtraci::BusStop::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoBusStop::subscribeParameterWithKey: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoBusStop::subscribeParameterWithKey: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoBusStop::subscribeParameterWithKey: ", e.what());
    }
}

