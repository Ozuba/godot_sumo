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
    auto result = libtraci::Rerouter::getIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoRerouter::getIDCount() {
    auto result = libtraci::Rerouter::getIDCount();
    return result;
}

godot::String SumoRerouter::getParameter(const godot::String& objectID, const godot::String& param) {
    auto result = libtraci::Rerouter::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
    return godot::String(result.c_str());
}

void SumoRerouter::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    libtraci::Rerouter::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
}

void SumoRerouter::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::Rerouter::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoRerouter::unsubscribe(const godot::String& objectID) {
    libtraci::Rerouter::unsubscribe(std::string(objectID.utf8().get_data()));
}

void SumoRerouter::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::Rerouter::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoRerouter::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    libtraci::Rerouter::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
}

godot::Dictionary SumoRerouter::getAllSubscriptionResults() {
    auto result = libtraci::Rerouter::getAllSubscriptionResults();
    return SumoTypeHelper::to_godot_subscriptions(result);
}

godot::Dictionary SumoRerouter::getSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::Rerouter::getSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot(result);
}

godot::Dictionary SumoRerouter::getAllContextSubscriptionResults() {
    auto result = libtraci::Rerouter::getAllContextSubscriptionResults();
    return SumoTypeHelper::to_godot_context_subscriptions(result);
}

godot::Dictionary SumoRerouter::getContextSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::Rerouter::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot_subscriptions(result);
}

void SumoRerouter::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    libtraci::Rerouter::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
}

