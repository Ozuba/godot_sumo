#include "SumoLaneArea.h"
#include "../SumoTypeHelper.h"
#include <libsumo/LaneArea.h>
#include <libsumo/libtraci.h>

void SumoLaneArea::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getJamLengthVehicle" , "detID"), &SumoLaneArea::getJamLengthVehicle);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getJamLengthMeters" , "detID"), &SumoLaneArea::getJamLengthMeters);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getLastStepMeanSpeed" , "detID"), &SumoLaneArea::getLastStepMeanSpeed);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getLastStepVehicleIDs" , "detID"), &SumoLaneArea::getLastStepVehicleIDs);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getLastStepOccupancy" , "detID"), &SumoLaneArea::getLastStepOccupancy);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getPosition" , "detID"), &SumoLaneArea::getPosition);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getLaneID" , "detID"), &SumoLaneArea::getLaneID);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getLength" , "detID"), &SumoLaneArea::getLength);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getLastStepVehicleNumber" , "detID"), &SumoLaneArea::getLastStepVehicleNumber);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getLastStepHaltingNumber" , "detID"), &SumoLaneArea::getLastStepHaltingNumber);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getIntervalOccupancy" , "detID"), &SumoLaneArea::getIntervalOccupancy);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getIntervalMeanSpeed" , "detID"), &SumoLaneArea::getIntervalMeanSpeed);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getIntervalMeanTimeLoss" , "detID"), &SumoLaneArea::getIntervalMeanTimeLoss);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getIntervalMaxJamLengthInMeters" , "detID"), &SumoLaneArea::getIntervalMaxJamLengthInMeters);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getIntervalVehicleNumber" , "detID"), &SumoLaneArea::getIntervalVehicleNumber);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getLastIntervalOccupancy" , "detID"), &SumoLaneArea::getLastIntervalOccupancy);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getLastIntervalMeanSpeed" , "detID"), &SumoLaneArea::getLastIntervalMeanSpeed);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getLastIntervalMeanTimeLoss" , "detID"), &SumoLaneArea::getLastIntervalMeanTimeLoss);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getLastIntervalMaxJamLengthInMeters" , "detID"), &SumoLaneArea::getLastIntervalMaxJamLengthInMeters);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getLastIntervalVehicleNumber" , "detID"), &SumoLaneArea::getLastIntervalVehicleNumber);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("overrideVehicleNumber" , "detID", "vehNum"), &SumoLaneArea::overrideVehicleNumber);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getIDList" ), &SumoLaneArea::getIDList);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getIDCount" ), &SumoLaneArea::getIDCount);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoLaneArea::getParameter);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoLaneArea::setParameter);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoLaneArea::subscribe);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("unsubscribe" , "objectID"), &SumoLaneArea::unsubscribe);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoLaneArea::subscribeContext);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoLaneArea::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getAllSubscriptionResults" ), &SumoLaneArea::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoLaneArea::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoLaneArea::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoLaneArea::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoLaneArea::subscribeParameterWithKey);
}

int SumoLaneArea::getJamLengthVehicle(const godot::String& detID) {
    auto result = libtraci::LaneArea::getJamLengthVehicle(std::string(detID.utf8().get_data()));
    return result;
}

double SumoLaneArea::getJamLengthMeters(const godot::String& detID) {
    auto result = libtraci::LaneArea::getJamLengthMeters(std::string(detID.utf8().get_data()));
    return result;
}

double SumoLaneArea::getLastStepMeanSpeed(const godot::String& detID) {
    auto result = libtraci::LaneArea::getLastStepMeanSpeed(std::string(detID.utf8().get_data()));
    return result;
}

godot::PackedStringArray SumoLaneArea::getLastStepVehicleIDs(const godot::String& detID) {
    auto result = libtraci::LaneArea::getLastStepVehicleIDs(std::string(detID.utf8().get_data()));
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

double SumoLaneArea::getLastStepOccupancy(const godot::String& detID) {
    auto result = libtraci::LaneArea::getLastStepOccupancy(std::string(detID.utf8().get_data()));
    return result;
}

double SumoLaneArea::getPosition(const godot::String& detID) {
    auto result = libtraci::LaneArea::getPosition(std::string(detID.utf8().get_data()));
    return result;
}

godot::String SumoLaneArea::getLaneID(const godot::String& detID) {
    auto result = libtraci::LaneArea::getLaneID(std::string(detID.utf8().get_data()));
    return godot::String(result.c_str());
}

double SumoLaneArea::getLength(const godot::String& detID) {
    auto result = libtraci::LaneArea::getLength(std::string(detID.utf8().get_data()));
    return result;
}

int SumoLaneArea::getLastStepVehicleNumber(const godot::String& detID) {
    auto result = libtraci::LaneArea::getLastStepVehicleNumber(std::string(detID.utf8().get_data()));
    return result;
}

int SumoLaneArea::getLastStepHaltingNumber(const godot::String& detID) {
    auto result = libtraci::LaneArea::getLastStepHaltingNumber(std::string(detID.utf8().get_data()));
    return result;
}

double SumoLaneArea::getIntervalOccupancy(const godot::String& detID) {
    auto result = libtraci::LaneArea::getIntervalOccupancy(std::string(detID.utf8().get_data()));
    return result;
}

double SumoLaneArea::getIntervalMeanSpeed(const godot::String& detID) {
    auto result = libtraci::LaneArea::getIntervalMeanSpeed(std::string(detID.utf8().get_data()));
    return result;
}

double SumoLaneArea::getIntervalMeanTimeLoss(const godot::String& detID) {
    auto result = libtraci::LaneArea::getIntervalMeanTimeLoss(std::string(detID.utf8().get_data()));
    return result;
}

double SumoLaneArea::getIntervalMaxJamLengthInMeters(const godot::String& detID) {
    auto result = libtraci::LaneArea::getIntervalMaxJamLengthInMeters(std::string(detID.utf8().get_data()));
    return result;
}

int SumoLaneArea::getIntervalVehicleNumber(const godot::String& detID) {
    auto result = libtraci::LaneArea::getIntervalVehicleNumber(std::string(detID.utf8().get_data()));
    return result;
}

double SumoLaneArea::getLastIntervalOccupancy(const godot::String& detID) {
    auto result = libtraci::LaneArea::getLastIntervalOccupancy(std::string(detID.utf8().get_data()));
    return result;
}

double SumoLaneArea::getLastIntervalMeanSpeed(const godot::String& detID) {
    auto result = libtraci::LaneArea::getLastIntervalMeanSpeed(std::string(detID.utf8().get_data()));
    return result;
}

double SumoLaneArea::getLastIntervalMeanTimeLoss(const godot::String& detID) {
    auto result = libtraci::LaneArea::getLastIntervalMeanTimeLoss(std::string(detID.utf8().get_data()));
    return result;
}

double SumoLaneArea::getLastIntervalMaxJamLengthInMeters(const godot::String& detID) {
    auto result = libtraci::LaneArea::getLastIntervalMaxJamLengthInMeters(std::string(detID.utf8().get_data()));
    return result;
}

int SumoLaneArea::getLastIntervalVehicleNumber(const godot::String& detID) {
    auto result = libtraci::LaneArea::getLastIntervalVehicleNumber(std::string(detID.utf8().get_data()));
    return result;
}

void SumoLaneArea::overrideVehicleNumber(const godot::String& detID, int vehNum) {
    libtraci::LaneArea::overrideVehicleNumber(std::string(detID.utf8().get_data()), vehNum);
}

godot::PackedStringArray SumoLaneArea::getIDList() {
    auto result = libtraci::LaneArea::getIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoLaneArea::getIDCount() {
    auto result = libtraci::LaneArea::getIDCount();
    return result;
}

godot::String SumoLaneArea::getParameter(const godot::String& objectID, const godot::String& param) {
    auto result = libtraci::LaneArea::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
    return godot::String(result.c_str());
}

void SumoLaneArea::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    libtraci::LaneArea::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
}

void SumoLaneArea::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::LaneArea::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoLaneArea::unsubscribe(const godot::String& objectID) {
    libtraci::LaneArea::unsubscribe(std::string(objectID.utf8().get_data()));
}

void SumoLaneArea::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::LaneArea::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoLaneArea::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    libtraci::LaneArea::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
}

godot::Dictionary SumoLaneArea::getAllSubscriptionResults() {
    auto result = libtraci::LaneArea::getAllSubscriptionResults();
    return SumoTypeHelper::to_godot_subscriptions(result);
}

godot::Dictionary SumoLaneArea::getSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::LaneArea::getSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot(result);
}

godot::Dictionary SumoLaneArea::getAllContextSubscriptionResults() {
    auto result = libtraci::LaneArea::getAllContextSubscriptionResults();
    return SumoTypeHelper::to_godot_context_subscriptions(result);
}

godot::Dictionary SumoLaneArea::getContextSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::LaneArea::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot_subscriptions(result);
}

void SumoLaneArea::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    libtraci::LaneArea::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
}

