#include "SumoRoute.h"
#include "../SumoTypeHelper.h"
#include <libsumo/Route.h>
#include <libsumo/libtraci.h>

void SumoRoute::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoRoute", godot::D_METHOD("getEdges" , "routeID"), &SumoRoute::getEdges);
    godot::ClassDB::bind_static_method("SumoRoute", godot::D_METHOD("getIDList" ), &SumoRoute::getIDList);
    godot::ClassDB::bind_static_method("SumoRoute", godot::D_METHOD("getIDCount" ), &SumoRoute::getIDCount);
    godot::ClassDB::bind_static_method("SumoRoute", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoRoute::getParameter);
    godot::ClassDB::bind_static_method("SumoRoute", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoRoute::setParameter);
    godot::ClassDB::bind_static_method("SumoRoute", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoRoute::subscribe);
    godot::ClassDB::bind_static_method("SumoRoute", godot::D_METHOD("unsubscribe" , "objectID"), &SumoRoute::unsubscribe);
    godot::ClassDB::bind_static_method("SumoRoute", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoRoute::subscribeContext);
    godot::ClassDB::bind_static_method("SumoRoute", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoRoute::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoRoute", godot::D_METHOD("getAllSubscriptionResults" ), &SumoRoute::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoRoute", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoRoute::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoRoute", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoRoute::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoRoute", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoRoute::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoRoute", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoRoute::subscribeParameterWithKey);
    godot::ClassDB::bind_static_method("SumoRoute", godot::D_METHOD("add" , "routeID", "edges"), &SumoRoute::add);
    godot::ClassDB::bind_static_method("SumoRoute", godot::D_METHOD("remove" , "routeID"), &SumoRoute::remove);
}

godot::PackedStringArray SumoRoute::getEdges(const godot::String& routeID) {
    try {
        auto result = libtraci::Route::getEdges(std::string(routeID.utf8().get_data()));
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRoute::getEdges: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRoute::getEdges: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRoute::getEdges: ", e.what());
        return godot::PackedStringArray();
    }
}

godot::PackedStringArray SumoRoute::getIDList() {
    try {
        auto result = libtraci::Route::getIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRoute::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRoute::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRoute::getIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoRoute::getIDCount() {
    try {
        auto result = libtraci::Route::getIDCount();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRoute::getIDCount: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRoute::getIDCount: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRoute::getIDCount: ", e.what());
        return 0;
    }
}

godot::String SumoRoute::getParameter(const godot::String& objectID, const godot::String& param) {
    try {
        auto result = libtraci::Route::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRoute::getParameter: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRoute::getParameter: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRoute::getParameter: ", e.what());
        return godot::String();
    }
}

void SumoRoute::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    try {
        libtraci::Route::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRoute::setParameter: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRoute::setParameter: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRoute::setParameter: ", e.what());
    }
}

void SumoRoute::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::Route::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRoute::subscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRoute::subscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRoute::subscribe: ", e.what());
    }
}

void SumoRoute::unsubscribe(const godot::String& objectID) {
    try {
        libtraci::Route::unsubscribe(std::string(objectID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRoute::unsubscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRoute::unsubscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRoute::unsubscribe: ", e.what());
    }
}

void SumoRoute::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::Route::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRoute::subscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRoute::subscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRoute::subscribeContext: ", e.what());
    }
}

void SumoRoute::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    try {
        libtraci::Route::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRoute::unsubscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRoute::unsubscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRoute::unsubscribeContext: ", e.what());
    }
}

godot::Dictionary SumoRoute::getAllSubscriptionResults() {
    try {
        auto result = libtraci::Route::getAllSubscriptionResults();
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRoute::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRoute::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRoute::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoRoute::getSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::Route::getSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRoute::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRoute::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRoute::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoRoute::getAllContextSubscriptionResults() {
    try {
        auto result = libtraci::Route::getAllContextSubscriptionResults();
        return SumoTypeHelper::to_godot_context_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRoute::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRoute::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRoute::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoRoute::getContextSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::Route::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRoute::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRoute::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRoute::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

void SumoRoute::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    try {
        libtraci::Route::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRoute::subscribeParameterWithKey: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRoute::subscribeParameterWithKey: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRoute::subscribeParameterWithKey: ", e.what());
    }
}

void SumoRoute::add(const godot::String& routeID, const godot::PackedStringArray& edges) {
    try {
        libtraci::Route::add(std::string(routeID.utf8().get_data()), [&]() { std::vector<std::string> c_arr; for(int i=0; i<edges.size(); ++i) c_arr.push_back(std::string(edges[i].utf8().get_data())); return c_arr; }());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRoute::add: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRoute::add: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRoute::add: ", e.what());
    }
}

void SumoRoute::remove(const godot::String& routeID) {
    try {
        libtraci::Route::remove(std::string(routeID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRoute::remove: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRoute::remove: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRoute::remove: ", e.what());
    }
}

