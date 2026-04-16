#include "SumoJunction.h"
#include "../SumoTypeHelper.h"
#include <libsumo/Junction.h>
#include <libsumo/libtraci.h>

void SumoJunction::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoJunction", godot::D_METHOD("getPosition" , "junctionID", "includeZ"), &SumoJunction::getPosition);
    godot::ClassDB::bind_static_method("SumoJunction", godot::D_METHOD("getShape" , "junctionID"), &SumoJunction::getShape);
    godot::ClassDB::bind_static_method("SumoJunction", godot::D_METHOD("getIncomingEdges" , "junctionID"), &SumoJunction::getIncomingEdges);
    godot::ClassDB::bind_static_method("SumoJunction", godot::D_METHOD("getOutgoingEdges" , "junctionID"), &SumoJunction::getOutgoingEdges);
    godot::ClassDB::bind_static_method("SumoJunction", godot::D_METHOD("getIDList" ), &SumoJunction::getIDList);
    godot::ClassDB::bind_static_method("SumoJunction", godot::D_METHOD("getIDCount" ), &SumoJunction::getIDCount);
    godot::ClassDB::bind_static_method("SumoJunction", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoJunction::getParameter);
    godot::ClassDB::bind_static_method("SumoJunction", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoJunction::setParameter);
    godot::ClassDB::bind_static_method("SumoJunction", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoJunction::subscribe);
    godot::ClassDB::bind_static_method("SumoJunction", godot::D_METHOD("unsubscribe" , "objectID"), &SumoJunction::unsubscribe);
    godot::ClassDB::bind_static_method("SumoJunction", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoJunction::subscribeContext);
    godot::ClassDB::bind_static_method("SumoJunction", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoJunction::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoJunction", godot::D_METHOD("getAllSubscriptionResults" ), &SumoJunction::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoJunction", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoJunction::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoJunction", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoJunction::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoJunction", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoJunction::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoJunction", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoJunction::subscribeParameterWithKey);
}

godot::Vector3 SumoJunction::getPosition(const godot::String& junctionID, bool includeZ) {
    try {
        auto result = libtraci::Junction::getPosition(std::string(junctionID.utf8().get_data()), includeZ);
        return godot::Vector3(result.x, result.y, result.z);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoJunction::getPosition: ", e.what());
        return godot::Vector3(0, 0, 0);
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoJunction::getPosition: ", e.what());
        return godot::Vector3(0, 0, 0);
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoJunction::getPosition: ", e.what());
        return godot::Vector3(0, 0, 0);
    }
}

godot::PackedVector3Array SumoJunction::getShape(const godot::String& junctionID) {
    try {
        auto result = libtraci::Junction::getShape(std::string(junctionID.utf8().get_data()));
        return [&]() { godot::PackedVector3Array gd_arr; for(const auto& p : result.value) gd_arr.push_back(godot::Vector3(p.x, p.y, p.z)); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoJunction::getShape: ", e.what());
        return godot::PackedVector3Array();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoJunction::getShape: ", e.what());
        return godot::PackedVector3Array();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoJunction::getShape: ", e.what());
        return godot::PackedVector3Array();
    }
}

godot::PackedStringArray SumoJunction::getIncomingEdges(const godot::String& junctionID) {
    try {
        auto result = libtraci::Junction::getIncomingEdges(std::string(junctionID.utf8().get_data()));
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoJunction::getIncomingEdges: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoJunction::getIncomingEdges: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoJunction::getIncomingEdges: ", e.what());
        return godot::PackedStringArray();
    }
}

godot::PackedStringArray SumoJunction::getOutgoingEdges(const godot::String& junctionID) {
    try {
        auto result = libtraci::Junction::getOutgoingEdges(std::string(junctionID.utf8().get_data()));
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoJunction::getOutgoingEdges: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoJunction::getOutgoingEdges: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoJunction::getOutgoingEdges: ", e.what());
        return godot::PackedStringArray();
    }
}

godot::PackedStringArray SumoJunction::getIDList() {
    try {
        auto result = libtraci::Junction::getIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoJunction::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoJunction::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoJunction::getIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoJunction::getIDCount() {
    try {
        auto result = libtraci::Junction::getIDCount();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoJunction::getIDCount: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoJunction::getIDCount: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoJunction::getIDCount: ", e.what());
        return 0;
    }
}

godot::String SumoJunction::getParameter(const godot::String& objectID, const godot::String& param) {
    try {
        auto result = libtraci::Junction::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoJunction::getParameter: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoJunction::getParameter: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoJunction::getParameter: ", e.what());
        return godot::String();
    }
}

void SumoJunction::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    try {
        libtraci::Junction::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoJunction::setParameter: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoJunction::setParameter: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoJunction::setParameter: ", e.what());
    }
}

void SumoJunction::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::Junction::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoJunction::subscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoJunction::subscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoJunction::subscribe: ", e.what());
    }
}

void SumoJunction::unsubscribe(const godot::String& objectID) {
    try {
        libtraci::Junction::unsubscribe(std::string(objectID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoJunction::unsubscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoJunction::unsubscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoJunction::unsubscribe: ", e.what());
    }
}

void SumoJunction::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::Junction::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoJunction::subscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoJunction::subscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoJunction::subscribeContext: ", e.what());
    }
}

void SumoJunction::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    try {
        libtraci::Junction::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoJunction::unsubscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoJunction::unsubscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoJunction::unsubscribeContext: ", e.what());
    }
}

godot::Dictionary SumoJunction::getAllSubscriptionResults() {
    try {
        auto result = libtraci::Junction::getAllSubscriptionResults();
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoJunction::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoJunction::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoJunction::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoJunction::getSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::Junction::getSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoJunction::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoJunction::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoJunction::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoJunction::getAllContextSubscriptionResults() {
    try {
        auto result = libtraci::Junction::getAllContextSubscriptionResults();
        return SumoTypeHelper::to_godot_context_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoJunction::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoJunction::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoJunction::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoJunction::getContextSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::Junction::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoJunction::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoJunction::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoJunction::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

void SumoJunction::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    try {
        libtraci::Junction::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoJunction::subscribeParameterWithKey: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoJunction::subscribeParameterWithKey: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoJunction::subscribeParameterWithKey: ", e.what());
    }
}

