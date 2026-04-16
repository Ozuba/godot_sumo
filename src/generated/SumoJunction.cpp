#include "SumoJunction.h"
#include "../SumoTypeHelper.h"
#include <libsumo/Junction.h>
#include <libsumo/libtraci.h>

void SumoJunction::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoJunction", godot::D_METHOD("getPosition" , "junctionID", "includeZ"), &SumoJunction::getPosition);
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
    auto result = libtraci::Junction::getPosition(std::string(junctionID.utf8().get_data()), includeZ);
    return godot::Vector3(result.x, result.y, result.z);
}

godot::PackedStringArray SumoJunction::getIncomingEdges(const godot::String& junctionID) {
    auto result = libtraci::Junction::getIncomingEdges(std::string(junctionID.utf8().get_data()));
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

godot::PackedStringArray SumoJunction::getOutgoingEdges(const godot::String& junctionID) {
    auto result = libtraci::Junction::getOutgoingEdges(std::string(junctionID.utf8().get_data()));
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

godot::PackedStringArray SumoJunction::getIDList() {
    auto result = libtraci::Junction::getIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoJunction::getIDCount() {
    auto result = libtraci::Junction::getIDCount();
    return result;
}

godot::String SumoJunction::getParameter(const godot::String& objectID, const godot::String& param) {
    auto result = libtraci::Junction::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
    return godot::String(result.c_str());
}

void SumoJunction::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    libtraci::Junction::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
}

void SumoJunction::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::Junction::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoJunction::unsubscribe(const godot::String& objectID) {
    libtraci::Junction::unsubscribe(std::string(objectID.utf8().get_data()));
}

void SumoJunction::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::Junction::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoJunction::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    libtraci::Junction::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
}

godot::Dictionary SumoJunction::getAllSubscriptionResults() {
    auto result = libtraci::Junction::getAllSubscriptionResults();
    return SumoTypeHelper::to_godot_subscriptions(result);
}

godot::Dictionary SumoJunction::getSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::Junction::getSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot(result);
}

godot::Dictionary SumoJunction::getAllContextSubscriptionResults() {
    auto result = libtraci::Junction::getAllContextSubscriptionResults();
    return SumoTypeHelper::to_godot_context_subscriptions(result);
}

godot::Dictionary SumoJunction::getContextSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::Junction::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot_subscriptions(result);
}

void SumoJunction::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    libtraci::Junction::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
}

