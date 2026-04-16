#include "SumoVariableSpeedSign.h"
#include "../SumoTypeHelper.h"
#include <libsumo/VariableSpeedSign.h>
#include <libsumo/libtraci.h>

void SumoVariableSpeedSign::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoVariableSpeedSign", godot::D_METHOD("getLanes" , "vssID"), &SumoVariableSpeedSign::getLanes);
    godot::ClassDB::bind_static_method("SumoVariableSpeedSign", godot::D_METHOD("getIDList" ), &SumoVariableSpeedSign::getIDList);
    godot::ClassDB::bind_static_method("SumoVariableSpeedSign", godot::D_METHOD("getIDCount" ), &SumoVariableSpeedSign::getIDCount);
    godot::ClassDB::bind_static_method("SumoVariableSpeedSign", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoVariableSpeedSign::getParameter);
    godot::ClassDB::bind_static_method("SumoVariableSpeedSign", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoVariableSpeedSign::setParameter);
    godot::ClassDB::bind_static_method("SumoVariableSpeedSign", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoVariableSpeedSign::subscribe);
    godot::ClassDB::bind_static_method("SumoVariableSpeedSign", godot::D_METHOD("unsubscribe" , "objectID"), &SumoVariableSpeedSign::unsubscribe);
    godot::ClassDB::bind_static_method("SumoVariableSpeedSign", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoVariableSpeedSign::subscribeContext);
    godot::ClassDB::bind_static_method("SumoVariableSpeedSign", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoVariableSpeedSign::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoVariableSpeedSign", godot::D_METHOD("getAllSubscriptionResults" ), &SumoVariableSpeedSign::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoVariableSpeedSign", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoVariableSpeedSign::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoVariableSpeedSign", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoVariableSpeedSign::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoVariableSpeedSign", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoVariableSpeedSign::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoVariableSpeedSign", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoVariableSpeedSign::subscribeParameterWithKey);
}

godot::PackedStringArray SumoVariableSpeedSign::getLanes(const godot::String& vssID) {
    try {
        auto result = libtraci::VariableSpeedSign::getLanes(std::string(vssID.utf8().get_data()));
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVariableSpeedSign::getLanes: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVariableSpeedSign::getLanes: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVariableSpeedSign::getLanes: ", e.what());
        return godot::PackedStringArray();
    }
}

godot::PackedStringArray SumoVariableSpeedSign::getIDList() {
    try {
        auto result = libtraci::VariableSpeedSign::getIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVariableSpeedSign::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVariableSpeedSign::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVariableSpeedSign::getIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoVariableSpeedSign::getIDCount() {
    try {
        auto result = libtraci::VariableSpeedSign::getIDCount();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVariableSpeedSign::getIDCount: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVariableSpeedSign::getIDCount: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVariableSpeedSign::getIDCount: ", e.what());
        return 0;
    }
}

godot::String SumoVariableSpeedSign::getParameter(const godot::String& objectID, const godot::String& param) {
    try {
        auto result = libtraci::VariableSpeedSign::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVariableSpeedSign::getParameter: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVariableSpeedSign::getParameter: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVariableSpeedSign::getParameter: ", e.what());
        return godot::String();
    }
}

void SumoVariableSpeedSign::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    try {
        libtraci::VariableSpeedSign::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVariableSpeedSign::setParameter: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVariableSpeedSign::setParameter: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVariableSpeedSign::setParameter: ", e.what());
    }
}

void SumoVariableSpeedSign::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::VariableSpeedSign::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVariableSpeedSign::subscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVariableSpeedSign::subscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVariableSpeedSign::subscribe: ", e.what());
    }
}

void SumoVariableSpeedSign::unsubscribe(const godot::String& objectID) {
    try {
        libtraci::VariableSpeedSign::unsubscribe(std::string(objectID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVariableSpeedSign::unsubscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVariableSpeedSign::unsubscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVariableSpeedSign::unsubscribe: ", e.what());
    }
}

void SumoVariableSpeedSign::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::VariableSpeedSign::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVariableSpeedSign::subscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVariableSpeedSign::subscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVariableSpeedSign::subscribeContext: ", e.what());
    }
}

void SumoVariableSpeedSign::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    try {
        libtraci::VariableSpeedSign::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVariableSpeedSign::unsubscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVariableSpeedSign::unsubscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVariableSpeedSign::unsubscribeContext: ", e.what());
    }
}

godot::Dictionary SumoVariableSpeedSign::getAllSubscriptionResults() {
    try {
        auto result = libtraci::VariableSpeedSign::getAllSubscriptionResults();
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVariableSpeedSign::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVariableSpeedSign::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVariableSpeedSign::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoVariableSpeedSign::getSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::VariableSpeedSign::getSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVariableSpeedSign::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVariableSpeedSign::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVariableSpeedSign::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoVariableSpeedSign::getAllContextSubscriptionResults() {
    try {
        auto result = libtraci::VariableSpeedSign::getAllContextSubscriptionResults();
        return SumoTypeHelper::to_godot_context_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVariableSpeedSign::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVariableSpeedSign::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVariableSpeedSign::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoVariableSpeedSign::getContextSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::VariableSpeedSign::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVariableSpeedSign::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVariableSpeedSign::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVariableSpeedSign::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

void SumoVariableSpeedSign::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    try {
        libtraci::VariableSpeedSign::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVariableSpeedSign::subscribeParameterWithKey: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVariableSpeedSign::subscribeParameterWithKey: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVariableSpeedSign::subscribeParameterWithKey: ", e.what());
    }
}

