#include "SumoOverheadWire.h"
#include "../SumoTypeHelper.h"
#include <libsumo/OverheadWire.h>
#include <libsumo/libtraci.h>

void SumoOverheadWire::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("getLaneID" , "stopID"), &SumoOverheadWire::getLaneID);
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("getStartPos" , "stopID"), &SumoOverheadWire::getStartPos);
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("getEndPos" , "stopID"), &SumoOverheadWire::getEndPos);
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("getName" , "stopID"), &SumoOverheadWire::getName);
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("getVehicleCount" , "stopID"), &SumoOverheadWire::getVehicleCount);
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("getVehicleIDs" , "stopID"), &SumoOverheadWire::getVehicleIDs);
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("getIDList" ), &SumoOverheadWire::getIDList);
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("getIDCount" ), &SumoOverheadWire::getIDCount);
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoOverheadWire::getParameter);
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoOverheadWire::setParameter);
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoOverheadWire::subscribe);
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("unsubscribe" , "objectID"), &SumoOverheadWire::unsubscribe);
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoOverheadWire::subscribeContext);
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoOverheadWire::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("getAllSubscriptionResults" ), &SumoOverheadWire::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoOverheadWire::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoOverheadWire::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoOverheadWire::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoOverheadWire", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoOverheadWire::subscribeParameterWithKey);
}

godot::String SumoOverheadWire::getLaneID(const godot::String& stopID) {
    auto result = libtraci::OverheadWire::getLaneID(std::string(stopID.utf8().get_data()));
    return godot::String(result.c_str());
}

double SumoOverheadWire::getStartPos(const godot::String& stopID) {
    auto result = libtraci::OverheadWire::getStartPos(std::string(stopID.utf8().get_data()));
    return result;
}

double SumoOverheadWire::getEndPos(const godot::String& stopID) {
    auto result = libtraci::OverheadWire::getEndPos(std::string(stopID.utf8().get_data()));
    return result;
}

godot::String SumoOverheadWire::getName(const godot::String& stopID) {
    auto result = libtraci::OverheadWire::getName(std::string(stopID.utf8().get_data()));
    return godot::String(result.c_str());
}

int SumoOverheadWire::getVehicleCount(const godot::String& stopID) {
    auto result = libtraci::OverheadWire::getVehicleCount(std::string(stopID.utf8().get_data()));
    return result;
}

godot::PackedStringArray SumoOverheadWire::getVehicleIDs(const godot::String& stopID) {
    auto result = libtraci::OverheadWire::getVehicleIDs(std::string(stopID.utf8().get_data()));
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

godot::PackedStringArray SumoOverheadWire::getIDList() {
    auto result = libtraci::OverheadWire::getIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoOverheadWire::getIDCount() {
    auto result = libtraci::OverheadWire::getIDCount();
    return result;
}

godot::String SumoOverheadWire::getParameter(const godot::String& objectID, const godot::String& param) {
    auto result = libtraci::OverheadWire::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
    return godot::String(result.c_str());
}

void SumoOverheadWire::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    libtraci::OverheadWire::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
}

void SumoOverheadWire::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::OverheadWire::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoOverheadWire::unsubscribe(const godot::String& objectID) {
    libtraci::OverheadWire::unsubscribe(std::string(objectID.utf8().get_data()));
}

void SumoOverheadWire::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::OverheadWire::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoOverheadWire::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    libtraci::OverheadWire::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
}

godot::Dictionary SumoOverheadWire::getAllSubscriptionResults() {
    auto result = libtraci::OverheadWire::getAllSubscriptionResults();
    return SumoTypeHelper::to_godot_subscriptions(result);
}

godot::Dictionary SumoOverheadWire::getSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::OverheadWire::getSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot(result);
}

godot::Dictionary SumoOverheadWire::getAllContextSubscriptionResults() {
    auto result = libtraci::OverheadWire::getAllContextSubscriptionResults();
    return SumoTypeHelper::to_godot_context_subscriptions(result);
}

godot::Dictionary SumoOverheadWire::getContextSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::OverheadWire::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot_subscriptions(result);
}

void SumoOverheadWire::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    libtraci::OverheadWire::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
}

