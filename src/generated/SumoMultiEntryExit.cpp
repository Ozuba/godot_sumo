#include "SumoMultiEntryExit.h"
#include "../SumoTypeHelper.h"
#include <libsumo/MultiEntryExit.h>
#include <libsumo/libtraci.h>

void SumoMultiEntryExit::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getEntryLanes" , "detID"), &SumoMultiEntryExit::getEntryLanes);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getExitLanes" , "detID"), &SumoMultiEntryExit::getExitLanes);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getEntryPositions" , "detID"), &SumoMultiEntryExit::getEntryPositions);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getExitPositions" , "detID"), &SumoMultiEntryExit::getExitPositions);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getLastStepVehicleNumber" , "detID"), &SumoMultiEntryExit::getLastStepVehicleNumber);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getLastStepMeanSpeed" , "detID"), &SumoMultiEntryExit::getLastStepMeanSpeed);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getLastStepVehicleIDs" , "detID"), &SumoMultiEntryExit::getLastStepVehicleIDs);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getLastStepHaltingNumber" , "detID"), &SumoMultiEntryExit::getLastStepHaltingNumber);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getLastIntervalMeanTravelTime" , "detID"), &SumoMultiEntryExit::getLastIntervalMeanTravelTime);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getLastIntervalMeanHaltsPerVehicle" , "detID"), &SumoMultiEntryExit::getLastIntervalMeanHaltsPerVehicle);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getLastIntervalMeanTimeLoss" , "detID"), &SumoMultiEntryExit::getLastIntervalMeanTimeLoss);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getLastIntervalVehicleSum" , "detID"), &SumoMultiEntryExit::getLastIntervalVehicleSum);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getIDList" ), &SumoMultiEntryExit::getIDList);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getIDCount" ), &SumoMultiEntryExit::getIDCount);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoMultiEntryExit::getParameter);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoMultiEntryExit::setParameter);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoMultiEntryExit::subscribe);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("unsubscribe" , "objectID"), &SumoMultiEntryExit::unsubscribe);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoMultiEntryExit::subscribeContext);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoMultiEntryExit::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getAllSubscriptionResults" ), &SumoMultiEntryExit::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoMultiEntryExit::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoMultiEntryExit::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoMultiEntryExit::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoMultiEntryExit::subscribeParameterWithKey);
}

godot::PackedStringArray SumoMultiEntryExit::getEntryLanes(const godot::String& detID) {
    auto result = libtraci::MultiEntryExit::getEntryLanes(std::string(detID.utf8().get_data()));
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

godot::PackedStringArray SumoMultiEntryExit::getExitLanes(const godot::String& detID) {
    auto result = libtraci::MultiEntryExit::getExitLanes(std::string(detID.utf8().get_data()));
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

godot::PackedFloat64Array SumoMultiEntryExit::getEntryPositions(const godot::String& detID) {
    auto result = libtraci::MultiEntryExit::getEntryPositions(std::string(detID.utf8().get_data()));
    return [&]() { godot::PackedFloat64Array gd_arr; for(const auto& v : result) gd_arr.push_back(v); return gd_arr; }();
}

godot::PackedFloat64Array SumoMultiEntryExit::getExitPositions(const godot::String& detID) {
    auto result = libtraci::MultiEntryExit::getExitPositions(std::string(detID.utf8().get_data()));
    return [&]() { godot::PackedFloat64Array gd_arr; for(const auto& v : result) gd_arr.push_back(v); return gd_arr; }();
}

int SumoMultiEntryExit::getLastStepVehicleNumber(const godot::String& detID) {
    auto result = libtraci::MultiEntryExit::getLastStepVehicleNumber(std::string(detID.utf8().get_data()));
    return result;
}

double SumoMultiEntryExit::getLastStepMeanSpeed(const godot::String& detID) {
    auto result = libtraci::MultiEntryExit::getLastStepMeanSpeed(std::string(detID.utf8().get_data()));
    return result;
}

godot::PackedStringArray SumoMultiEntryExit::getLastStepVehicleIDs(const godot::String& detID) {
    auto result = libtraci::MultiEntryExit::getLastStepVehicleIDs(std::string(detID.utf8().get_data()));
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoMultiEntryExit::getLastStepHaltingNumber(const godot::String& detID) {
    auto result = libtraci::MultiEntryExit::getLastStepHaltingNumber(std::string(detID.utf8().get_data()));
    return result;
}

double SumoMultiEntryExit::getLastIntervalMeanTravelTime(const godot::String& detID) {
    auto result = libtraci::MultiEntryExit::getLastIntervalMeanTravelTime(std::string(detID.utf8().get_data()));
    return result;
}

double SumoMultiEntryExit::getLastIntervalMeanHaltsPerVehicle(const godot::String& detID) {
    auto result = libtraci::MultiEntryExit::getLastIntervalMeanHaltsPerVehicle(std::string(detID.utf8().get_data()));
    return result;
}

double SumoMultiEntryExit::getLastIntervalMeanTimeLoss(const godot::String& detID) {
    auto result = libtraci::MultiEntryExit::getLastIntervalMeanTimeLoss(std::string(detID.utf8().get_data()));
    return result;
}

int SumoMultiEntryExit::getLastIntervalVehicleSum(const godot::String& detID) {
    auto result = libtraci::MultiEntryExit::getLastIntervalVehicleSum(std::string(detID.utf8().get_data()));
    return result;
}

godot::PackedStringArray SumoMultiEntryExit::getIDList() {
    auto result = libtraci::MultiEntryExit::getIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoMultiEntryExit::getIDCount() {
    auto result = libtraci::MultiEntryExit::getIDCount();
    return result;
}

godot::String SumoMultiEntryExit::getParameter(const godot::String& objectID, const godot::String& param) {
    auto result = libtraci::MultiEntryExit::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
    return godot::String(result.c_str());
}

void SumoMultiEntryExit::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    libtraci::MultiEntryExit::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
}

void SumoMultiEntryExit::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::MultiEntryExit::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoMultiEntryExit::unsubscribe(const godot::String& objectID) {
    libtraci::MultiEntryExit::unsubscribe(std::string(objectID.utf8().get_data()));
}

void SumoMultiEntryExit::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::MultiEntryExit::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoMultiEntryExit::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    libtraci::MultiEntryExit::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
}

godot::Dictionary SumoMultiEntryExit::getAllSubscriptionResults() {
    auto result = libtraci::MultiEntryExit::getAllSubscriptionResults();
    return SumoTypeHelper::to_godot_subscriptions(result);
}

godot::Dictionary SumoMultiEntryExit::getSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::MultiEntryExit::getSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot(result);
}

godot::Dictionary SumoMultiEntryExit::getAllContextSubscriptionResults() {
    auto result = libtraci::MultiEntryExit::getAllContextSubscriptionResults();
    return SumoTypeHelper::to_godot_context_subscriptions(result);
}

godot::Dictionary SumoMultiEntryExit::getContextSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::MultiEntryExit::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot_subscriptions(result);
}

void SumoMultiEntryExit::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    libtraci::MultiEntryExit::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
}

