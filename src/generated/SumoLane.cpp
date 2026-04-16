#include "SumoLane.h"
#include "../SumoTypeHelper.h"
#include <libsumo/Lane.h>
#include <libsumo/libtraci.h>

void SumoLane::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getLinkNumber" , "laneID"), &SumoLane::getLinkNumber);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getEdgeID" , "laneID"), &SumoLane::getEdgeID);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getLength" , "laneID"), &SumoLane::getLength);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getMaxSpeed" , "laneID"), &SumoLane::getMaxSpeed);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getFriction" , "laneID"), &SumoLane::getFriction);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getAllowed" , "laneID"), &SumoLane::getAllowed);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getDisallowed" , "laneID"), &SumoLane::getDisallowed);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getChangePermissions" , "laneID", "direction"), &SumoLane::getChangePermissions);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getWidth" , "laneID"), &SumoLane::getWidth);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getCO2Emission" , "laneID"), &SumoLane::getCO2Emission);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getCOEmission" , "laneID"), &SumoLane::getCOEmission);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getHCEmission" , "laneID"), &SumoLane::getHCEmission);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getPMxEmission" , "laneID"), &SumoLane::getPMxEmission);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getNOxEmission" , "laneID"), &SumoLane::getNOxEmission);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getFuelConsumption" , "laneID"), &SumoLane::getFuelConsumption);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getNoiseEmission" , "laneID"), &SumoLane::getNoiseEmission);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getElectricityConsumption" , "laneID"), &SumoLane::getElectricityConsumption);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getLastStepMeanSpeed" , "laneID"), &SumoLane::getLastStepMeanSpeed);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getLastStepOccupancy" , "laneID"), &SumoLane::getLastStepOccupancy);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getLastStepLength" , "laneID"), &SumoLane::getLastStepLength);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getWaitingTime" , "laneID"), &SumoLane::getWaitingTime);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getTraveltime" , "laneID"), &SumoLane::getTraveltime);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getLastStepVehicleNumber" , "laneID"), &SumoLane::getLastStepVehicleNumber);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getLastStepHaltingNumber" , "laneID"), &SumoLane::getLastStepHaltingNumber);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getLastStepVehicleIDs" , "laneID"), &SumoLane::getLastStepVehicleIDs);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getFoes" , "laneID", "toLaneID"), &SumoLane::getFoes);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getInternalFoes" , "laneID"), &SumoLane::getInternalFoes);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getPendingVehicles" , "laneID"), &SumoLane::getPendingVehicles);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getAngle" , "laneID", "relativePosition"), &SumoLane::getAngle);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getBidiLane" , "laneID"), &SumoLane::getBidiLane);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getIDList" ), &SumoLane::getIDList);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getIDCount" ), &SumoLane::getIDCount);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoLane::getParameter);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoLane::setParameter);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoLane::subscribe);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("unsubscribe" , "objectID"), &SumoLane::unsubscribe);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoLane::subscribeContext);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoLane::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getAllSubscriptionResults" ), &SumoLane::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoLane::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoLane::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoLane::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoLane::subscribeParameterWithKey);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("setAllowed" , "laneID", "allowedClasses"), &SumoLane::setAllowed);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("setAllowed_1" , "laneID", "allowedClasses"), &SumoLane::setAllowed_1);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("setDisallowed" , "laneID", "disallowedClasses"), &SumoLane::setDisallowed);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("setDisallowed_1" , "laneID", "disallowedClasses"), &SumoLane::setDisallowed_1);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("setChangePermissions" , "laneID", "allowedClasses", "direction"), &SumoLane::setChangePermissions);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("setMaxSpeed" , "laneID", "speed"), &SumoLane::setMaxSpeed);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("setLength" , "laneID", "length"), &SumoLane::setLength);
    godot::ClassDB::bind_static_method("SumoLane", godot::D_METHOD("setFriction" , "laneID", "friction"), &SumoLane::setFriction);
}

int SumoLane::getLinkNumber(const godot::String& laneID) {
    auto result = libtraci::Lane::getLinkNumber(std::string(laneID.utf8().get_data()));
    return result;
}

godot::String SumoLane::getEdgeID(const godot::String& laneID) {
    auto result = libtraci::Lane::getEdgeID(std::string(laneID.utf8().get_data()));
    return godot::String(result.c_str());
}

double SumoLane::getLength(const godot::String& laneID) {
    auto result = libtraci::Lane::getLength(std::string(laneID.utf8().get_data()));
    return result;
}

double SumoLane::getMaxSpeed(const godot::String& laneID) {
    auto result = libtraci::Lane::getMaxSpeed(std::string(laneID.utf8().get_data()));
    return result;
}

double SumoLane::getFriction(const godot::String& laneID) {
    auto result = libtraci::Lane::getFriction(std::string(laneID.utf8().get_data()));
    return result;
}

godot::PackedStringArray SumoLane::getAllowed(const godot::String& laneID) {
    auto result = libtraci::Lane::getAllowed(std::string(laneID.utf8().get_data()));
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

godot::PackedStringArray SumoLane::getDisallowed(const godot::String& laneID) {
    auto result = libtraci::Lane::getDisallowed(std::string(laneID.utf8().get_data()));
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

godot::PackedStringArray SumoLane::getChangePermissions(const godot::String& laneID, int direction) {
    auto result = libtraci::Lane::getChangePermissions(std::string(laneID.utf8().get_data()), direction);
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

double SumoLane::getWidth(const godot::String& laneID) {
    auto result = libtraci::Lane::getWidth(std::string(laneID.utf8().get_data()));
    return result;
}

double SumoLane::getCO2Emission(const godot::String& laneID) {
    auto result = libtraci::Lane::getCO2Emission(std::string(laneID.utf8().get_data()));
    return result;
}

double SumoLane::getCOEmission(const godot::String& laneID) {
    auto result = libtraci::Lane::getCOEmission(std::string(laneID.utf8().get_data()));
    return result;
}

double SumoLane::getHCEmission(const godot::String& laneID) {
    auto result = libtraci::Lane::getHCEmission(std::string(laneID.utf8().get_data()));
    return result;
}

double SumoLane::getPMxEmission(const godot::String& laneID) {
    auto result = libtraci::Lane::getPMxEmission(std::string(laneID.utf8().get_data()));
    return result;
}

double SumoLane::getNOxEmission(const godot::String& laneID) {
    auto result = libtraci::Lane::getNOxEmission(std::string(laneID.utf8().get_data()));
    return result;
}

double SumoLane::getFuelConsumption(const godot::String& laneID) {
    auto result = libtraci::Lane::getFuelConsumption(std::string(laneID.utf8().get_data()));
    return result;
}

double SumoLane::getNoiseEmission(const godot::String& laneID) {
    auto result = libtraci::Lane::getNoiseEmission(std::string(laneID.utf8().get_data()));
    return result;
}

double SumoLane::getElectricityConsumption(const godot::String& laneID) {
    auto result = libtraci::Lane::getElectricityConsumption(std::string(laneID.utf8().get_data()));
    return result;
}

double SumoLane::getLastStepMeanSpeed(const godot::String& laneID) {
    auto result = libtraci::Lane::getLastStepMeanSpeed(std::string(laneID.utf8().get_data()));
    return result;
}

double SumoLane::getLastStepOccupancy(const godot::String& laneID) {
    auto result = libtraci::Lane::getLastStepOccupancy(std::string(laneID.utf8().get_data()));
    return result;
}

double SumoLane::getLastStepLength(const godot::String& laneID) {
    auto result = libtraci::Lane::getLastStepLength(std::string(laneID.utf8().get_data()));
    return result;
}

double SumoLane::getWaitingTime(const godot::String& laneID) {
    auto result = libtraci::Lane::getWaitingTime(std::string(laneID.utf8().get_data()));
    return result;
}

double SumoLane::getTraveltime(const godot::String& laneID) {
    auto result = libtraci::Lane::getTraveltime(std::string(laneID.utf8().get_data()));
    return result;
}

int SumoLane::getLastStepVehicleNumber(const godot::String& laneID) {
    auto result = libtraci::Lane::getLastStepVehicleNumber(std::string(laneID.utf8().get_data()));
    return result;
}

int SumoLane::getLastStepHaltingNumber(const godot::String& laneID) {
    auto result = libtraci::Lane::getLastStepHaltingNumber(std::string(laneID.utf8().get_data()));
    return result;
}

godot::PackedStringArray SumoLane::getLastStepVehicleIDs(const godot::String& laneID) {
    auto result = libtraci::Lane::getLastStepVehicleIDs(std::string(laneID.utf8().get_data()));
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

godot::PackedStringArray SumoLane::getFoes(const godot::String& laneID, const godot::String& toLaneID) {
    auto result = libtraci::Lane::getFoes(std::string(laneID.utf8().get_data()), std::string(toLaneID.utf8().get_data()));
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

godot::PackedStringArray SumoLane::getInternalFoes(const godot::String& laneID) {
    auto result = libtraci::Lane::getInternalFoes(std::string(laneID.utf8().get_data()));
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

godot::PackedStringArray SumoLane::getPendingVehicles(const godot::String& laneID) {
    auto result = libtraci::Lane::getPendingVehicles(std::string(laneID.utf8().get_data()));
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

double SumoLane::getAngle(const godot::String& laneID, double relativePosition) {
    auto result = libtraci::Lane::getAngle(std::string(laneID.utf8().get_data()), relativePosition);
    return result;
}

godot::String SumoLane::getBidiLane(const godot::String& laneID) {
    auto result = libtraci::Lane::getBidiLane(std::string(laneID.utf8().get_data()));
    return godot::String(result.c_str());
}

godot::PackedStringArray SumoLane::getIDList() {
    auto result = libtraci::Lane::getIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoLane::getIDCount() {
    auto result = libtraci::Lane::getIDCount();
    return result;
}

godot::String SumoLane::getParameter(const godot::String& objectID, const godot::String& param) {
    auto result = libtraci::Lane::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
    return godot::String(result.c_str());
}

void SumoLane::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    libtraci::Lane::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
}

void SumoLane::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::Lane::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoLane::unsubscribe(const godot::String& objectID) {
    libtraci::Lane::unsubscribe(std::string(objectID.utf8().get_data()));
}

void SumoLane::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::Lane::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoLane::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    libtraci::Lane::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
}

godot::Dictionary SumoLane::getAllSubscriptionResults() {
    auto result = libtraci::Lane::getAllSubscriptionResults();
    return SumoTypeHelper::to_godot_subscriptions(result);
}

godot::Dictionary SumoLane::getSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::Lane::getSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot(result);
}

godot::Dictionary SumoLane::getAllContextSubscriptionResults() {
    auto result = libtraci::Lane::getAllContextSubscriptionResults();
    return SumoTypeHelper::to_godot_context_subscriptions(result);
}

godot::Dictionary SumoLane::getContextSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::Lane::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot_subscriptions(result);
}

void SumoLane::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    libtraci::Lane::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
}

void SumoLane::setAllowed(const godot::String& laneID, const godot::String& allowedClasses) {
    libtraci::Lane::setAllowed(std::string(laneID.utf8().get_data()), std::string(allowedClasses.utf8().get_data()));
}

void SumoLane::setAllowed_1(const godot::String& laneID, const godot::PackedStringArray& allowedClasses) {
    libtraci::Lane::setAllowed(std::string(laneID.utf8().get_data()), [&]() { std::vector<std::string> c_arr; for(int i=0; i<allowedClasses.size(); ++i) c_arr.push_back(std::string(allowedClasses[i].utf8().get_data())); return c_arr; }());
}

void SumoLane::setDisallowed(const godot::String& laneID, const godot::String& disallowedClasses) {
    libtraci::Lane::setDisallowed(std::string(laneID.utf8().get_data()), std::string(disallowedClasses.utf8().get_data()));
}

void SumoLane::setDisallowed_1(const godot::String& laneID, const godot::PackedStringArray& disallowedClasses) {
    libtraci::Lane::setDisallowed(std::string(laneID.utf8().get_data()), [&]() { std::vector<std::string> c_arr; for(int i=0; i<disallowedClasses.size(); ++i) c_arr.push_back(std::string(disallowedClasses[i].utf8().get_data())); return c_arr; }());
}

void SumoLane::setChangePermissions(const godot::String& laneID, const godot::PackedStringArray& allowedClasses, int direction) {
    libtraci::Lane::setChangePermissions(std::string(laneID.utf8().get_data()), [&]() { std::vector<std::string> c_arr; for(int i=0; i<allowedClasses.size(); ++i) c_arr.push_back(std::string(allowedClasses[i].utf8().get_data())); return c_arr; }(), direction);
}

void SumoLane::setMaxSpeed(const godot::String& laneID, double speed) {
    libtraci::Lane::setMaxSpeed(std::string(laneID.utf8().get_data()), speed);
}

void SumoLane::setLength(const godot::String& laneID, double length) {
    libtraci::Lane::setLength(std::string(laneID.utf8().get_data()), length);
}

void SumoLane::setFriction(const godot::String& laneID, double friction) {
    libtraci::Lane::setFriction(std::string(laneID.utf8().get_data()), friction);
}

