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
    auto result = libtraci::MeanData::getIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoMeanData::getIDCount() {
    auto result = libtraci::MeanData::getIDCount();
    return result;
}

godot::String SumoMeanData::getParameter(const godot::String& objectID, const godot::String& param) {
    auto result = libtraci::MeanData::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
    return godot::String(result.c_str());
}

void SumoMeanData::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    libtraci::MeanData::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
}

void SumoMeanData::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::MeanData::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoMeanData::unsubscribe(const godot::String& objectID) {
    libtraci::MeanData::unsubscribe(std::string(objectID.utf8().get_data()));
}

void SumoMeanData::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::MeanData::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoMeanData::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    libtraci::MeanData::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
}

godot::Dictionary SumoMeanData::getAllSubscriptionResults() {
    auto result = libtraci::MeanData::getAllSubscriptionResults();
    return SumoTypeHelper::to_godot_subscriptions(result);
}

godot::Dictionary SumoMeanData::getSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::MeanData::getSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot(result);
}

godot::Dictionary SumoMeanData::getAllContextSubscriptionResults() {
    auto result = libtraci::MeanData::getAllContextSubscriptionResults();
    return SumoTypeHelper::to_godot_context_subscriptions(result);
}

godot::Dictionary SumoMeanData::getContextSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::MeanData::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot_subscriptions(result);
}

void SumoMeanData::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    libtraci::MeanData::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
}

