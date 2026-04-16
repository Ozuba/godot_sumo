#include "SumoInductionLoop.h"
#include "../SumoTypeHelper.h"
#include <libsumo/InductionLoop.h>
#include <libsumo/libtraci.h>

void SumoInductionLoop::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getPosition" , "loopID"), &SumoInductionLoop::getPosition);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getLaneID" , "loopID"), &SumoInductionLoop::getLaneID);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getLastStepVehicleNumber" , "loopID"), &SumoInductionLoop::getLastStepVehicleNumber);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getLastStepMeanSpeed" , "loopID"), &SumoInductionLoop::getLastStepMeanSpeed);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getLastStepVehicleIDs" , "loopID"), &SumoInductionLoop::getLastStepVehicleIDs);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getLastStepOccupancy" , "loopID"), &SumoInductionLoop::getLastStepOccupancy);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getLastStepMeanLength" , "loopID"), &SumoInductionLoop::getLastStepMeanLength);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getTimeSinceDetection" , "loopID"), &SumoInductionLoop::getTimeSinceDetection);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getIntervalOccupancy" , "loopID"), &SumoInductionLoop::getIntervalOccupancy);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getIntervalMeanSpeed" , "loopID"), &SumoInductionLoop::getIntervalMeanSpeed);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getIntervalVehicleNumber" , "loopID"), &SumoInductionLoop::getIntervalVehicleNumber);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getIntervalVehicleIDs" , "loopID"), &SumoInductionLoop::getIntervalVehicleIDs);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getLastIntervalOccupancy" , "loopID"), &SumoInductionLoop::getLastIntervalOccupancy);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getLastIntervalMeanSpeed" , "loopID"), &SumoInductionLoop::getLastIntervalMeanSpeed);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getLastIntervalVehicleNumber" , "loopID"), &SumoInductionLoop::getLastIntervalVehicleNumber);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getLastIntervalVehicleIDs" , "loopID"), &SumoInductionLoop::getLastIntervalVehicleIDs);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("overrideTimeSinceDetection" , "loopID", "time"), &SumoInductionLoop::overrideTimeSinceDetection);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getIDList" ), &SumoInductionLoop::getIDList);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getIDCount" ), &SumoInductionLoop::getIDCount);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoInductionLoop::getParameter);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoInductionLoop::setParameter);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoInductionLoop::subscribe);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("unsubscribe" , "objectID"), &SumoInductionLoop::unsubscribe);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoInductionLoop::subscribeContext);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoInductionLoop::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getAllSubscriptionResults" ), &SumoInductionLoop::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoInductionLoop::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoInductionLoop::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoInductionLoop::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoInductionLoop::subscribeParameterWithKey);
}

double SumoInductionLoop::getPosition(const godot::String& loopID) {
    auto result = libtraci::InductionLoop::getPosition(std::string(loopID.utf8().get_data()));
    return result;
}

godot::String SumoInductionLoop::getLaneID(const godot::String& loopID) {
    auto result = libtraci::InductionLoop::getLaneID(std::string(loopID.utf8().get_data()));
    return godot::String(result.c_str());
}

int SumoInductionLoop::getLastStepVehicleNumber(const godot::String& loopID) {
    auto result = libtraci::InductionLoop::getLastStepVehicleNumber(std::string(loopID.utf8().get_data()));
    return result;
}

double SumoInductionLoop::getLastStepMeanSpeed(const godot::String& loopID) {
    auto result = libtraci::InductionLoop::getLastStepMeanSpeed(std::string(loopID.utf8().get_data()));
    return result;
}

godot::PackedStringArray SumoInductionLoop::getLastStepVehicleIDs(const godot::String& loopID) {
    auto result = libtraci::InductionLoop::getLastStepVehicleIDs(std::string(loopID.utf8().get_data()));
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

double SumoInductionLoop::getLastStepOccupancy(const godot::String& loopID) {
    auto result = libtraci::InductionLoop::getLastStepOccupancy(std::string(loopID.utf8().get_data()));
    return result;
}

double SumoInductionLoop::getLastStepMeanLength(const godot::String& loopID) {
    auto result = libtraci::InductionLoop::getLastStepMeanLength(std::string(loopID.utf8().get_data()));
    return result;
}

double SumoInductionLoop::getTimeSinceDetection(const godot::String& loopID) {
    auto result = libtraci::InductionLoop::getTimeSinceDetection(std::string(loopID.utf8().get_data()));
    return result;
}

double SumoInductionLoop::getIntervalOccupancy(const godot::String& loopID) {
    auto result = libtraci::InductionLoop::getIntervalOccupancy(std::string(loopID.utf8().get_data()));
    return result;
}

double SumoInductionLoop::getIntervalMeanSpeed(const godot::String& loopID) {
    auto result = libtraci::InductionLoop::getIntervalMeanSpeed(std::string(loopID.utf8().get_data()));
    return result;
}

int SumoInductionLoop::getIntervalVehicleNumber(const godot::String& loopID) {
    auto result = libtraci::InductionLoop::getIntervalVehicleNumber(std::string(loopID.utf8().get_data()));
    return result;
}

godot::PackedStringArray SumoInductionLoop::getIntervalVehicleIDs(const godot::String& loopID) {
    auto result = libtraci::InductionLoop::getIntervalVehicleIDs(std::string(loopID.utf8().get_data()));
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

double SumoInductionLoop::getLastIntervalOccupancy(const godot::String& loopID) {
    auto result = libtraci::InductionLoop::getLastIntervalOccupancy(std::string(loopID.utf8().get_data()));
    return result;
}

double SumoInductionLoop::getLastIntervalMeanSpeed(const godot::String& loopID) {
    auto result = libtraci::InductionLoop::getLastIntervalMeanSpeed(std::string(loopID.utf8().get_data()));
    return result;
}

int SumoInductionLoop::getLastIntervalVehicleNumber(const godot::String& loopID) {
    auto result = libtraci::InductionLoop::getLastIntervalVehicleNumber(std::string(loopID.utf8().get_data()));
    return result;
}

godot::PackedStringArray SumoInductionLoop::getLastIntervalVehicleIDs(const godot::String& loopID) {
    auto result = libtraci::InductionLoop::getLastIntervalVehicleIDs(std::string(loopID.utf8().get_data()));
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

void SumoInductionLoop::overrideTimeSinceDetection(const godot::String& loopID, double time) {
    libtraci::InductionLoop::overrideTimeSinceDetection(std::string(loopID.utf8().get_data()), time);
}

godot::PackedStringArray SumoInductionLoop::getIDList() {
    auto result = libtraci::InductionLoop::getIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoInductionLoop::getIDCount() {
    auto result = libtraci::InductionLoop::getIDCount();
    return result;
}

godot::String SumoInductionLoop::getParameter(const godot::String& objectID, const godot::String& param) {
    auto result = libtraci::InductionLoop::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
    return godot::String(result.c_str());
}

void SumoInductionLoop::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    libtraci::InductionLoop::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
}

void SumoInductionLoop::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::InductionLoop::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoInductionLoop::unsubscribe(const godot::String& objectID) {
    libtraci::InductionLoop::unsubscribe(std::string(objectID.utf8().get_data()));
}

void SumoInductionLoop::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::InductionLoop::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoInductionLoop::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    libtraci::InductionLoop::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
}

godot::Dictionary SumoInductionLoop::getAllSubscriptionResults() {
    auto result = libtraci::InductionLoop::getAllSubscriptionResults();
    return SumoTypeHelper::to_godot_subscriptions(result);
}

godot::Dictionary SumoInductionLoop::getSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::InductionLoop::getSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot(result);
}

godot::Dictionary SumoInductionLoop::getAllContextSubscriptionResults() {
    auto result = libtraci::InductionLoop::getAllContextSubscriptionResults();
    return SumoTypeHelper::to_godot_context_subscriptions(result);
}

godot::Dictionary SumoInductionLoop::getContextSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::InductionLoop::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot_subscriptions(result);
}

void SumoInductionLoop::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    libtraci::InductionLoop::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
}

