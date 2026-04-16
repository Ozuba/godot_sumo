#include "SumoOverheadWire.h"
#include "../SumoTypeHelper.h"
#include <libsumo/OverheadWire.h>
#include <libsumo/libtraci.h>

void SumoOverheadWire::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("getLaneID" , "stopID"), &SumoOverheadWire::getLaneID);
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("getStartPos" , "stopID"), &SumoOverheadWire::getStartPos);
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("getEndPos" , "stopID"), &SumoOverheadWire::getEndPos);
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("getName" , "stopID"), &SumoOverheadWire::getName);
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("getVehicleCount" , "stopID"), &SumoOverheadWire::getVehicleCount);
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("getVehicleIDs" , "stopID"), &SumoOverheadWire::getVehicleIDs);
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("getIDList" ), &SumoOverheadWire::getIDList);
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("getIDCount" ), &SumoOverheadWire::getIDCount);
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoOverheadWire::getParameter);
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoOverheadWire::setParameter);
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoOverheadWire::subscribe);
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("unsubscribe" , "objectID"), &SumoOverheadWire::unsubscribe);
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoOverheadWire::subscribeContext);
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoOverheadWire::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("getAllSubscriptionResults" ), &SumoOverheadWire::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoOverheadWire::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoOverheadWire::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoOverheadWire::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoOverheadWire::subscribeParameterWithKey);
}

godot::String SumoOverheadWire::getLaneID(const godot::String& stopID) {
    try {
        auto result = libtraci::OverheadWire::getLaneID(std::string(stopID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoOverheadWire::getLaneID: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoOverheadWire::getLaneID: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoOverheadWire::getLaneID: ", e.what());
        return godot::String();
    }
}

double SumoOverheadWire::getStartPos(const godot::String& stopID) {
    try {
        auto result = libtraci::OverheadWire::getStartPos(std::string(stopID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoOverheadWire::getStartPos: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoOverheadWire::getStartPos: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoOverheadWire::getStartPos: ", e.what());
        return 0.0;
    }
}

double SumoOverheadWire::getEndPos(const godot::String& stopID) {
    try {
        auto result = libtraci::OverheadWire::getEndPos(std::string(stopID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoOverheadWire::getEndPos: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoOverheadWire::getEndPos: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoOverheadWire::getEndPos: ", e.what());
        return 0.0;
    }
}

godot::String SumoOverheadWire::getName(const godot::String& stopID) {
    try {
        auto result = libtraci::OverheadWire::getName(std::string(stopID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoOverheadWire::getName: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoOverheadWire::getName: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoOverheadWire::getName: ", e.what());
        return godot::String();
    }
}

int SumoOverheadWire::getVehicleCount(const godot::String& stopID) {
    try {
        auto result = libtraci::OverheadWire::getVehicleCount(std::string(stopID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoOverheadWire::getVehicleCount: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoOverheadWire::getVehicleCount: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoOverheadWire::getVehicleCount: ", e.what());
        return 0;
    }
}

godot::PackedStringArray SumoOverheadWire::getVehicleIDs(const godot::String& stopID) {
    try {
        auto result = libtraci::OverheadWire::getVehicleIDs(std::string(stopID.utf8().get_data()));
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoOverheadWire::getVehicleIDs: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoOverheadWire::getVehicleIDs: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoOverheadWire::getVehicleIDs: ", e.what());
        return godot::PackedStringArray();
    }
}

godot::PackedStringArray SumoOverheadWire::getIDList() {
    try {
        auto result = libtraci::OverheadWire::getIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoOverheadWire::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoOverheadWire::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoOverheadWire::getIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoOverheadWire::getIDCount() {
    try {
        auto result = libtraci::OverheadWire::getIDCount();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoOverheadWire::getIDCount: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoOverheadWire::getIDCount: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoOverheadWire::getIDCount: ", e.what());
        return 0;
    }
}

godot::String SumoOverheadWire::getParameter(const godot::String& objectID, const godot::String& param) {
    try {
        auto result = libtraci::OverheadWire::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoOverheadWire::getParameter: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoOverheadWire::getParameter: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoOverheadWire::getParameter: ", e.what());
        return godot::String();
    }
}

void SumoOverheadWire::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    try {
        libtraci::OverheadWire::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoOverheadWire::setParameter: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoOverheadWire::setParameter: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoOverheadWire::setParameter: ", e.what());
    }
}

void SumoOverheadWire::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::OverheadWire::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoOverheadWire::subscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoOverheadWire::subscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoOverheadWire::subscribe: ", e.what());
    }
}

void SumoOverheadWire::unsubscribe(const godot::String& objectID) {
    try {
        libtraci::OverheadWire::unsubscribe(std::string(objectID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoOverheadWire::unsubscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoOverheadWire::unsubscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoOverheadWire::unsubscribe: ", e.what());
    }
}

void SumoOverheadWire::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::OverheadWire::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoOverheadWire::subscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoOverheadWire::subscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoOverheadWire::subscribeContext: ", e.what());
    }
}

void SumoOverheadWire::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    try {
        libtraci::OverheadWire::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoOverheadWire::unsubscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoOverheadWire::unsubscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoOverheadWire::unsubscribeContext: ", e.what());
    }
}

godot::Dictionary SumoOverheadWire::getAllSubscriptionResults() {
    try {
        auto result = libtraci::OverheadWire::getAllSubscriptionResults();
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoOverheadWire::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoOverheadWire::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoOverheadWire::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoOverheadWire::getSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::OverheadWire::getSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoOverheadWire::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoOverheadWire::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoOverheadWire::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoOverheadWire::getAllContextSubscriptionResults() {
    try {
        auto result = libtraci::OverheadWire::getAllContextSubscriptionResults();
        return SumoTypeHelper::to_godot_context_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoOverheadWire::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoOverheadWire::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoOverheadWire::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoOverheadWire::getContextSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::OverheadWire::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoOverheadWire::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoOverheadWire::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoOverheadWire::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

void SumoOverheadWire::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    try {
        libtraci::OverheadWire::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoOverheadWire::subscribeParameterWithKey: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoOverheadWire::subscribeParameterWithKey: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoOverheadWire::subscribeParameterWithKey: ", e.what());
    }
}

