#include "SumoMeanData.h"
#include "../SumoTypeHelper.h"
#include <libsumo/MeanData.h>
#include <libsumo/libtraci.h>

void SumoMeanData::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoMeanData", godot::D_METHOD("getIDList" ), &SumoMeanData::getIDList);
    godot::ClassDB::bind_static_method("SumoMeanData", godot::D_METHOD("getIDCount" ), &SumoMeanData::getIDCount);
    godot::ClassDB::bind_static_method("SumoMeanData", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoMeanData::getParameter);
    godot::ClassDB::bind_static_method("SumoMeanData", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoMeanData::setParameter);
    godot::ClassDB::bind_static_method("SumoMeanData", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoMeanData::subscribe);
    godot::ClassDB::bind_static_method("SumoMeanData", godot::D_METHOD("unsubscribe" , "objectID"), &SumoMeanData::unsubscribe);
    godot::ClassDB::bind_static_method("SumoMeanData", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoMeanData::subscribeContext);
    godot::ClassDB::bind_static_method("SumoMeanData", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoMeanData::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoMeanData", godot::D_METHOD("getAllSubscriptionResults" ), &SumoMeanData::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoMeanData", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoMeanData::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoMeanData", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoMeanData::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoMeanData", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoMeanData::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoMeanData", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoMeanData::subscribeParameterWithKey);
}

godot::PackedStringArray SumoMeanData::getIDList() {
    try {
        auto result = libtraci::MeanData::getIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMeanData::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMeanData::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMeanData::getIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoMeanData::getIDCount() {
    try {
        auto result = libtraci::MeanData::getIDCount();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMeanData::getIDCount: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMeanData::getIDCount: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMeanData::getIDCount: ", e.what());
        return 0;
    }
}

godot::String SumoMeanData::getParameter(const godot::String& objectID, const godot::String& param) {
    try {
        auto result = libtraci::MeanData::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMeanData::getParameter: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMeanData::getParameter: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMeanData::getParameter: ", e.what());
        return godot::String();
    }
}

void SumoMeanData::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    try {
        libtraci::MeanData::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMeanData::setParameter: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMeanData::setParameter: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMeanData::setParameter: ", e.what());
    }
}

void SumoMeanData::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::MeanData::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMeanData::subscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMeanData::subscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMeanData::subscribe: ", e.what());
    }
}

void SumoMeanData::unsubscribe(const godot::String& objectID) {
    try {
        libtraci::MeanData::unsubscribe(std::string(objectID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMeanData::unsubscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMeanData::unsubscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMeanData::unsubscribe: ", e.what());
    }
}

void SumoMeanData::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::MeanData::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMeanData::subscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMeanData::subscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMeanData::subscribeContext: ", e.what());
    }
}

void SumoMeanData::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    try {
        libtraci::MeanData::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMeanData::unsubscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMeanData::unsubscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMeanData::unsubscribeContext: ", e.what());
    }
}

godot::Dictionary SumoMeanData::getAllSubscriptionResults() {
    try {
        auto result = libtraci::MeanData::getAllSubscriptionResults();
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMeanData::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMeanData::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMeanData::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoMeanData::getSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::MeanData::getSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMeanData::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMeanData::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMeanData::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoMeanData::getAllContextSubscriptionResults() {
    try {
        auto result = libtraci::MeanData::getAllContextSubscriptionResults();
        return SumoTypeHelper::to_godot_context_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMeanData::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMeanData::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMeanData::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoMeanData::getContextSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::MeanData::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMeanData::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMeanData::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMeanData::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

void SumoMeanData::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    try {
        libtraci::MeanData::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMeanData::subscribeParameterWithKey: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMeanData::subscribeParameterWithKey: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMeanData::subscribeParameterWithKey: ", e.what());
    }
}

