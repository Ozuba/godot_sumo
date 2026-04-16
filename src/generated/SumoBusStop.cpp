#include "SumoBusStop.h"
#include "../SumoTypeHelper.h"
#include <libsumo/BusStop.h>
#include <libsumo/libtraci.h>

void SumoBusStop::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("getLaneID" , "stopID"), &SumoBusStop::getLaneID);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("getStartPos" , "stopID"), &SumoBusStop::getStartPos);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("getEndPos" , "stopID"), &SumoBusStop::getEndPos);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("getName" , "stopID"), &SumoBusStop::getName);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("getVehicleCount" , "stopID"), &SumoBusStop::getVehicleCount);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("getVehicleIDs" , "stopID"), &SumoBusStop::getVehicleIDs);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("getPersonCount" , "stopID"), &SumoBusStop::getPersonCount);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("getPersonIDs" , "stopID"), &SumoBusStop::getPersonIDs);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("getIDList" ), &SumoBusStop::getIDList);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("getIDCount" ), &SumoBusStop::getIDCount);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoBusStop::getParameter);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoBusStop::setParameter);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoBusStop::subscribe);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("unsubscribe" , "objectID"), &SumoBusStop::unsubscribe);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoBusStop::subscribeContext);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoBusStop::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("getAllSubscriptionResults" ), &SumoBusStop::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoBusStop::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoBusStop::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoBusStop::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoBusStop", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoBusStop::subscribeParameterWithKey);
}

godot::String SumoBusStop::getLaneID(const godot::String& stopID) {
    auto result = libtraci::BusStop::getLaneID(std::string(stopID.utf8().get_data()));
    return godot::String(result.c_str());
}

double SumoBusStop::getStartPos(const godot::String& stopID) {
    auto result = libtraci::BusStop::getStartPos(std::string(stopID.utf8().get_data()));
    return result;
}

double SumoBusStop::getEndPos(const godot::String& stopID) {
    auto result = libtraci::BusStop::getEndPos(std::string(stopID.utf8().get_data()));
    return result;
}

godot::String SumoBusStop::getName(const godot::String& stopID) {
    auto result = libtraci::BusStop::getName(std::string(stopID.utf8().get_data()));
    return godot::String(result.c_str());
}

int SumoBusStop::getVehicleCount(const godot::String& stopID) {
    auto result = libtraci::BusStop::getVehicleCount(std::string(stopID.utf8().get_data()));
    return result;
}

godot::PackedStringArray SumoBusStop::getVehicleIDs(const godot::String& stopID) {
    auto result = libtraci::BusStop::getVehicleIDs(std::string(stopID.utf8().get_data()));
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoBusStop::getPersonCount(const godot::String& stopID) {
    auto result = libtraci::BusStop::getPersonCount(std::string(stopID.utf8().get_data()));
    return result;
}

godot::PackedStringArray SumoBusStop::getPersonIDs(const godot::String& stopID) {
    auto result = libtraci::BusStop::getPersonIDs(std::string(stopID.utf8().get_data()));
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

godot::PackedStringArray SumoBusStop::getIDList() {
    auto result = libtraci::BusStop::getIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoBusStop::getIDCount() {
    auto result = libtraci::BusStop::getIDCount();
    return result;
}

godot::String SumoBusStop::getParameter(const godot::String& objectID, const godot::String& param) {
    auto result = libtraci::BusStop::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
    return godot::String(result.c_str());
}

void SumoBusStop::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    libtraci::BusStop::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
}

void SumoBusStop::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::BusStop::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoBusStop::unsubscribe(const godot::String& objectID) {
    libtraci::BusStop::unsubscribe(std::string(objectID.utf8().get_data()));
}

void SumoBusStop::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::BusStop::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoBusStop::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    libtraci::BusStop::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
}

godot::Dictionary SumoBusStop::getAllSubscriptionResults() {
    auto result = libtraci::BusStop::getAllSubscriptionResults();
    return SumoTypeHelper::to_godot_subscriptions(result);
}

godot::Dictionary SumoBusStop::getSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::BusStop::getSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot(result);
}

godot::Dictionary SumoBusStop::getAllContextSubscriptionResults() {
    auto result = libtraci::BusStop::getAllContextSubscriptionResults();
    return SumoTypeHelper::to_godot_context_subscriptions(result);
}

godot::Dictionary SumoBusStop::getContextSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::BusStop::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot_subscriptions(result);
}

void SumoBusStop::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    libtraci::BusStop::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
}

