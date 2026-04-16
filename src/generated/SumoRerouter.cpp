#include "SumoRerouter.h"
#include "../SumoTypeHelper.h"
#include <libsumo/Rerouter.h>
#include <libsumo/libtraci.h>

void SumoRerouter::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoRerouter", godot::D_METHOD("getIDList" ), &SumoRerouter::getIDList);
    godot::ClassDB::bind_static_method("SumoRerouter", godot::D_METHOD("getIDCount" ), &SumoRerouter::getIDCount);
    godot::ClassDB::bind_static_method("SumoRerouter", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoRerouter::getParameter);
    godot::ClassDB::bind_static_method("SumoRerouter", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoRerouter::setParameter);
    godot::ClassDB::bind_static_method("SumoRerouter", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoRerouter::subscribe);
    godot::ClassDB::bind_static_method("SumoRerouter", godot::D_METHOD("unsubscribe" , "objectID"), &SumoRerouter::unsubscribe);
    godot::ClassDB::bind_static_method("SumoRerouter", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoRerouter::subscribeContext);
    godot::ClassDB::bind_static_method("SumoRerouter", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoRerouter::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoRerouter", godot::D_METHOD("getAllSubscriptionResults" ), &SumoRerouter::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoRerouter", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoRerouter::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoRerouter", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoRerouter::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoRerouter", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoRerouter::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoRerouter", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoRerouter::subscribeParameterWithKey);
}

godot::PackedStringArray SumoRerouter::getIDList() {
    try {
        auto result = libtraci::Rerouter::getIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRerouter::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRerouter::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRerouter::getIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoRerouter::getIDCount() {
    try {
        auto result = libtraci::Rerouter::getIDCount();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRerouter::getIDCount: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRerouter::getIDCount: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRerouter::getIDCount: ", e.what());
        return 0;
    }
}

godot::String SumoRerouter::getParameter(const godot::String& objectID, const godot::String& param) {
    try {
        auto result = libtraci::Rerouter::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRerouter::getParameter: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRerouter::getParameter: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRerouter::getParameter: ", e.what());
        return godot::String();
    }
}

void SumoRerouter::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    try {
        libtraci::Rerouter::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRerouter::setParameter: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRerouter::setParameter: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRerouter::setParameter: ", e.what());
    }
}

void SumoRerouter::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::Rerouter::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRerouter::subscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRerouter::subscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRerouter::subscribe: ", e.what());
    }
}

void SumoRerouter::unsubscribe(const godot::String& objectID) {
    try {
        libtraci::Rerouter::unsubscribe(std::string(objectID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRerouter::unsubscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRerouter::unsubscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRerouter::unsubscribe: ", e.what());
    }
}

void SumoRerouter::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::Rerouter::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRerouter::subscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRerouter::subscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRerouter::subscribeContext: ", e.what());
    }
}

void SumoRerouter::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    try {
        libtraci::Rerouter::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRerouter::unsubscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRerouter::unsubscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRerouter::unsubscribeContext: ", e.what());
    }
}

godot::Dictionary SumoRerouter::getAllSubscriptionResults() {
    try {
        auto result = libtraci::Rerouter::getAllSubscriptionResults();
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRerouter::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRerouter::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRerouter::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoRerouter::getSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::Rerouter::getSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRerouter::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRerouter::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRerouter::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoRerouter::getAllContextSubscriptionResults() {
    try {
        auto result = libtraci::Rerouter::getAllContextSubscriptionResults();
        return SumoTypeHelper::to_godot_context_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRerouter::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRerouter::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRerouter::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoRerouter::getContextSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::Rerouter::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRerouter::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRerouter::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRerouter::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

void SumoRerouter::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    try {
        libtraci::Rerouter::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoRerouter::subscribeParameterWithKey: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoRerouter::subscribeParameterWithKey: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoRerouter::subscribeParameterWithKey: ", e.what());
    }
}

