#include "SumoRouteProbe.h"
#include "../SumoTypeHelper.h"
#include <libsumo/RouteProbe.h>
#include <libsumo/libtraci.h>

void SumoRouteProbe::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoRouteProbe", godot::D_METHOD("getEdgeID" , "probeID"), &SumoRouteProbe::getEdgeID);
    godot::ClassDB::bind_static_method("SumoRouteProbe", godot::D_METHOD("sampleLastRouteID" , "probeID"), &SumoRouteProbe::sampleLastRouteID);
    godot::ClassDB::bind_static_method("SumoRouteProbe", godot::D_METHOD("sampleCurrentRouteID" , "probeID"), &SumoRouteProbe::sampleCurrentRouteID);
    godot::ClassDB::bind_static_method("SumoRouteProbe", godot::D_METHOD("getIDList" ), &SumoRouteProbe::getIDList);
    godot::ClassDB::bind_static_method("SumoRouteProbe", godot::D_METHOD("getIDCount" ), &SumoRouteProbe::getIDCount);
    godot::ClassDB::bind_static_method("SumoRouteProbe", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoRouteProbe::getParameter);
    godot::ClassDB::bind_static_method("SumoRouteProbe", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoRouteProbe::setParameter);
    godot::ClassDB::bind_static_method("SumoRouteProbe", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoRouteProbe::subscribe);
    godot::ClassDB::bind_static_method("SumoRouteProbe", godot::D_METHOD("unsubscribe" , "objectID"), &SumoRouteProbe::unsubscribe);
    godot::ClassDB::bind_static_method("SumoRouteProbe", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoRouteProbe::subscribeContext);
    godot::ClassDB::bind_static_method("SumoRouteProbe", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoRouteProbe::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoRouteProbe", godot::D_METHOD("getAllSubscriptionResults" ), &SumoRouteProbe::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoRouteProbe", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoRouteProbe::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoRouteProbe", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoRouteProbe::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoRouteProbe", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoRouteProbe::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoRouteProbe", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoRouteProbe::subscribeParameterWithKey);
}

godot::String SumoRouteProbe::getEdgeID(const godot::String& probeID) {
    try {
        auto result = libtraci::RouteProbe::getEdgeID(std::string(probeID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRouteProbe::getEdgeID: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRouteProbe::getEdgeID: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRouteProbe::getEdgeID: ", e.what());
        return godot::String();
    }
}

godot::String SumoRouteProbe::sampleLastRouteID(const godot::String& probeID) {
    try {
        auto result = libtraci::RouteProbe::sampleLastRouteID(std::string(probeID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRouteProbe::sampleLastRouteID: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRouteProbe::sampleLastRouteID: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRouteProbe::sampleLastRouteID: ", e.what());
        return godot::String();
    }
}

godot::String SumoRouteProbe::sampleCurrentRouteID(const godot::String& probeID) {
    try {
        auto result = libtraci::RouteProbe::sampleCurrentRouteID(std::string(probeID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRouteProbe::sampleCurrentRouteID: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRouteProbe::sampleCurrentRouteID: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRouteProbe::sampleCurrentRouteID: ", e.what());
        return godot::String();
    }
}

godot::PackedStringArray SumoRouteProbe::getIDList() {
    try {
        auto result = libtraci::RouteProbe::getIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRouteProbe::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRouteProbe::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRouteProbe::getIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoRouteProbe::getIDCount() {
    try {
        auto result = libtraci::RouteProbe::getIDCount();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRouteProbe::getIDCount: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRouteProbe::getIDCount: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRouteProbe::getIDCount: ", e.what());
        return 0;
    }
}

godot::String SumoRouteProbe::getParameter(const godot::String& objectID, const godot::String& param) {
    try {
        auto result = libtraci::RouteProbe::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRouteProbe::getParameter: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRouteProbe::getParameter: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRouteProbe::getParameter: ", e.what());
        return godot::String();
    }
}

void SumoRouteProbe::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    try {
        libtraci::RouteProbe::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRouteProbe::setParameter: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRouteProbe::setParameter: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRouteProbe::setParameter: ", e.what());
    }
}

void SumoRouteProbe::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::RouteProbe::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRouteProbe::subscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRouteProbe::subscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRouteProbe::subscribe: ", e.what());
    }
}

void SumoRouteProbe::unsubscribe(const godot::String& objectID) {
    try {
        libtraci::RouteProbe::unsubscribe(std::string(objectID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRouteProbe::unsubscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRouteProbe::unsubscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRouteProbe::unsubscribe: ", e.what());
    }
}

void SumoRouteProbe::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::RouteProbe::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRouteProbe::subscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRouteProbe::subscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRouteProbe::subscribeContext: ", e.what());
    }
}

void SumoRouteProbe::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    try {
        libtraci::RouteProbe::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRouteProbe::unsubscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRouteProbe::unsubscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRouteProbe::unsubscribeContext: ", e.what());
    }
}

godot::Dictionary SumoRouteProbe::getAllSubscriptionResults() {
    try {
        auto result = libtraci::RouteProbe::getAllSubscriptionResults();
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRouteProbe::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRouteProbe::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRouteProbe::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoRouteProbe::getSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::RouteProbe::getSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRouteProbe::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRouteProbe::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRouteProbe::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoRouteProbe::getAllContextSubscriptionResults() {
    try {
        auto result = libtraci::RouteProbe::getAllContextSubscriptionResults();
        return SumoTypeHelper::to_godot_context_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRouteProbe::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRouteProbe::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRouteProbe::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoRouteProbe::getContextSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::RouteProbe::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRouteProbe::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRouteProbe::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRouteProbe::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

void SumoRouteProbe::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    try {
        libtraci::RouteProbe::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRouteProbe::subscribeParameterWithKey: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRouteProbe::subscribeParameterWithKey: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRouteProbe::subscribeParameterWithKey: ", e.what());
    }
}

