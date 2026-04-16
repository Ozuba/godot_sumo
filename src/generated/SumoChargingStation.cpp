#include "SumoChargingStation.h"
#include "../SumoTypeHelper.h"
#include <libsumo/ChargingStation.h>
#include <libsumo/libtraci.h>

void SumoChargingStation::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("getLaneID" , "stopID"), &SumoChargingStation::getLaneID);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("getStartPos" , "stopID"), &SumoChargingStation::getStartPos);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("getEndPos" , "stopID"), &SumoChargingStation::getEndPos);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("getName" , "stopID"), &SumoChargingStation::getName);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("getVehicleCount" , "stopID"), &SumoChargingStation::getVehicleCount);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("getVehicleIDs" , "stopID"), &SumoChargingStation::getVehicleIDs);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("getChargingPower" , "stopID"), &SumoChargingStation::getChargingPower);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("getEfficiency" , "stopID"), &SumoChargingStation::getEfficiency);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("getChargeDelay" , "stopID"), &SumoChargingStation::getChargeDelay);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("getChargeInTransit" , "stopID"), &SumoChargingStation::getChargeInTransit);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("getIDList" ), &SumoChargingStation::getIDList);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("getIDCount" ), &SumoChargingStation::getIDCount);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoChargingStation::getParameter);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoChargingStation::setParameter);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoChargingStation::subscribe);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("unsubscribe" , "objectID"), &SumoChargingStation::unsubscribe);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoChargingStation::subscribeContext);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoChargingStation::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("getAllSubscriptionResults" ), &SumoChargingStation::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoChargingStation::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoChargingStation::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoChargingStation::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoChargingStation::subscribeParameterWithKey);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("setChargingPower" , "stopID", "power"), &SumoChargingStation::setChargingPower);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("setEfficiency" , "stopID", "efficiency"), &SumoChargingStation::setEfficiency);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("setChargeDelay" , "stopID", "delay"), &SumoChargingStation::setChargeDelay);
    godot::ClassDB::bind_static_method("SumoChargingStation", godot::D_METHOD("setChargeInTransit" , "stopID", "inTransit"), &SumoChargingStation::setChargeInTransit);
}

godot::String SumoChargingStation::getLaneID(const godot::String& stopID) {
    auto result = libtraci::ChargingStation::getLaneID(std::string(stopID.utf8().get_data()));
    return godot::String(result.c_str());
}

double SumoChargingStation::getStartPos(const godot::String& stopID) {
    auto result = libtraci::ChargingStation::getStartPos(std::string(stopID.utf8().get_data()));
    return result;
}

double SumoChargingStation::getEndPos(const godot::String& stopID) {
    auto result = libtraci::ChargingStation::getEndPos(std::string(stopID.utf8().get_data()));
    return result;
}

godot::String SumoChargingStation::getName(const godot::String& stopID) {
    auto result = libtraci::ChargingStation::getName(std::string(stopID.utf8().get_data()));
    return godot::String(result.c_str());
}

int SumoChargingStation::getVehicleCount(const godot::String& stopID) {
    auto result = libtraci::ChargingStation::getVehicleCount(std::string(stopID.utf8().get_data()));
    return result;
}

godot::PackedStringArray SumoChargingStation::getVehicleIDs(const godot::String& stopID) {
    auto result = libtraci::ChargingStation::getVehicleIDs(std::string(stopID.utf8().get_data()));
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

double SumoChargingStation::getChargingPower(const godot::String& stopID) {
    auto result = libtraci::ChargingStation::getChargingPower(std::string(stopID.utf8().get_data()));
    return result;
}

double SumoChargingStation::getEfficiency(const godot::String& stopID) {
    auto result = libtraci::ChargingStation::getEfficiency(std::string(stopID.utf8().get_data()));
    return result;
}

double SumoChargingStation::getChargeDelay(const godot::String& stopID) {
    auto result = libtraci::ChargingStation::getChargeDelay(std::string(stopID.utf8().get_data()));
    return result;
}

int SumoChargingStation::getChargeInTransit(const godot::String& stopID) {
    auto result = libtraci::ChargingStation::getChargeInTransit(std::string(stopID.utf8().get_data()));
    return result;
}

godot::PackedStringArray SumoChargingStation::getIDList() {
    auto result = libtraci::ChargingStation::getIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoChargingStation::getIDCount() {
    auto result = libtraci::ChargingStation::getIDCount();
    return result;
}

godot::String SumoChargingStation::getParameter(const godot::String& objectID, const godot::String& param) {
    auto result = libtraci::ChargingStation::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
    return godot::String(result.c_str());
}

void SumoChargingStation::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    libtraci::ChargingStation::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
}

void SumoChargingStation::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::ChargingStation::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoChargingStation::unsubscribe(const godot::String& objectID) {
    libtraci::ChargingStation::unsubscribe(std::string(objectID.utf8().get_data()));
}

void SumoChargingStation::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::ChargingStation::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoChargingStation::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    libtraci::ChargingStation::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
}

godot::Dictionary SumoChargingStation::getAllSubscriptionResults() {
    auto result = libtraci::ChargingStation::getAllSubscriptionResults();
    return SumoTypeHelper::to_godot_subscriptions(result);
}

godot::Dictionary SumoChargingStation::getSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::ChargingStation::getSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot(result);
}

godot::Dictionary SumoChargingStation::getAllContextSubscriptionResults() {
    auto result = libtraci::ChargingStation::getAllContextSubscriptionResults();
    return SumoTypeHelper::to_godot_context_subscriptions(result);
}

godot::Dictionary SumoChargingStation::getContextSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::ChargingStation::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot_subscriptions(result);
}

void SumoChargingStation::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    libtraci::ChargingStation::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
}

void SumoChargingStation::setChargingPower(const godot::String& stopID, double power) {
    libtraci::ChargingStation::setChargingPower(std::string(stopID.utf8().get_data()), power);
}

void SumoChargingStation::setEfficiency(const godot::String& stopID, double efficiency) {
    libtraci::ChargingStation::setEfficiency(std::string(stopID.utf8().get_data()), efficiency);
}

void SumoChargingStation::setChargeDelay(const godot::String& stopID, double delay) {
    libtraci::ChargingStation::setChargeDelay(std::string(stopID.utf8().get_data()), delay);
}

void SumoChargingStation::setChargeInTransit(const godot::String& stopID, bool inTransit) {
    libtraci::ChargingStation::setChargeInTransit(std::string(stopID.utf8().get_data()), inTransit);
}

