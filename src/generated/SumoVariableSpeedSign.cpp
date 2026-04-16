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
    auto result = libtraci::VariableSpeedSign::getLanes(std::string(vssID.utf8().get_data()));
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

godot::PackedStringArray SumoVariableSpeedSign::getIDList() {
    auto result = libtraci::VariableSpeedSign::getIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoVariableSpeedSign::getIDCount() {
    auto result = libtraci::VariableSpeedSign::getIDCount();
    return result;
}

godot::String SumoVariableSpeedSign::getParameter(const godot::String& objectID, const godot::String& param) {
    auto result = libtraci::VariableSpeedSign::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
    return godot::String(result.c_str());
}

void SumoVariableSpeedSign::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    libtraci::VariableSpeedSign::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
}

void SumoVariableSpeedSign::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::VariableSpeedSign::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoVariableSpeedSign::unsubscribe(const godot::String& objectID) {
    libtraci::VariableSpeedSign::unsubscribe(std::string(objectID.utf8().get_data()));
}

void SumoVariableSpeedSign::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::VariableSpeedSign::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoVariableSpeedSign::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    libtraci::VariableSpeedSign::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
}

godot::Dictionary SumoVariableSpeedSign::getAllSubscriptionResults() {
    auto result = libtraci::VariableSpeedSign::getAllSubscriptionResults();
    return SumoTypeHelper::to_godot_subscriptions(result);
}

godot::Dictionary SumoVariableSpeedSign::getSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::VariableSpeedSign::getSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot(result);
}

godot::Dictionary SumoVariableSpeedSign::getAllContextSubscriptionResults() {
    auto result = libtraci::VariableSpeedSign::getAllContextSubscriptionResults();
    return SumoTypeHelper::to_godot_context_subscriptions(result);
}

godot::Dictionary SumoVariableSpeedSign::getContextSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::VariableSpeedSign::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot_subscriptions(result);
}

void SumoVariableSpeedSign::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    libtraci::VariableSpeedSign::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
}

