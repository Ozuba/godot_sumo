#include "SumoEdge.h"
#include "../SumoTypeHelper.h"
#include <libsumo/Edge.h>
#include <libsumo/libtraci.h>

void SumoEdge::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getAdaptedTraveltime" , "edgeID", "time"), &SumoEdge::getAdaptedTraveltime);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getEffort" , "edgeID", "time"), &SumoEdge::getEffort);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getTraveltime" , "edgeID"), &SumoEdge::getTraveltime);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getWaitingTime" , "edgeID"), &SumoEdge::getWaitingTime);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getLastStepPersonIDs" , "edgeID"), &SumoEdge::getLastStepPersonIDs);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getLastStepVehicleIDs" , "edgeID"), &SumoEdge::getLastStepVehicleIDs);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getCO2Emission" , "edgeID"), &SumoEdge::getCO2Emission);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getCOEmission" , "edgeID"), &SumoEdge::getCOEmission);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getHCEmission" , "edgeID"), &SumoEdge::getHCEmission);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getPMxEmission" , "edgeID"), &SumoEdge::getPMxEmission);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getNOxEmission" , "edgeID"), &SumoEdge::getNOxEmission);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getFuelConsumption" , "edgeID"), &SumoEdge::getFuelConsumption);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getNoiseEmission" , "edgeID"), &SumoEdge::getNoiseEmission);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getElectricityConsumption" , "edgeID"), &SumoEdge::getElectricityConsumption);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getLastStepVehicleNumber" , "edgeID"), &SumoEdge::getLastStepVehicleNumber);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getLastStepMeanSpeed" , "edgeID"), &SumoEdge::getLastStepMeanSpeed);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getMeanFriction" , "edgeID"), &SumoEdge::getMeanFriction);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getLastStepOccupancy" , "edgeID"), &SumoEdge::getLastStepOccupancy);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getLastStepHaltingNumber" , "edgeID"), &SumoEdge::getLastStepHaltingNumber);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getLastStepLength" , "edgeID"), &SumoEdge::getLastStepLength);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getLaneNumber" , "edgeID"), &SumoEdge::getLaneNumber);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getStreetName" , "edgeID"), &SumoEdge::getStreetName);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getPendingVehicles" , "edgeID"), &SumoEdge::getPendingVehicles);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getAngle" , "edgeID", "relativePosition"), &SumoEdge::getAngle);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getFromJunction" , "edgeID"), &SumoEdge::getFromJunction);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getToJunction" , "edgeID"), &SumoEdge::getToJunction);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getBidiEdge" , "edgeID"), &SumoEdge::getBidiEdge);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getIDList" ), &SumoEdge::getIDList);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getIDCount" ), &SumoEdge::getIDCount);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoEdge::getParameter);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoEdge::setParameter);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoEdge::subscribe);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("unsubscribe" , "objectID"), &SumoEdge::unsubscribe);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoEdge::subscribeContext);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoEdge::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getAllSubscriptionResults" ), &SumoEdge::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoEdge::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoEdge::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoEdge::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoEdge::subscribeParameterWithKey);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("setAllowed" , "edgeID", "allowedClasses"), &SumoEdge::setAllowed);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("setAllowed_1" , "edgeID", "allowedClasses"), &SumoEdge::setAllowed_1);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("setDisallowed" , "edgeID", "disallowedClasses"), &SumoEdge::setDisallowed);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("setDisallowed_1" , "edgeID", "disallowedClasses"), &SumoEdge::setDisallowed_1);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("adaptTraveltime" , "edgeID", "time", "beginSeconds", "endSeconds"), &SumoEdge::adaptTraveltime);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("setEffort" , "edgeID", "effort", "beginSeconds", "endSeconds"), &SumoEdge::setEffort);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("setMaxSpeed" , "edgeID", "speed"), &SumoEdge::setMaxSpeed);
    godot::ClassDB::bind_static_method("SumoEdge", godot::D_METHOD("setFriction" , "edgeID", "friction"), &SumoEdge::setFriction);
}

double SumoEdge::getAdaptedTraveltime(const godot::String& edgeID, double time) {
    auto result = libtraci::Edge::getAdaptedTraveltime(std::string(edgeID.utf8().get_data()), time);
    return result;
}

double SumoEdge::getEffort(const godot::String& edgeID, double time) {
    auto result = libtraci::Edge::getEffort(std::string(edgeID.utf8().get_data()), time);
    return result;
}

double SumoEdge::getTraveltime(const godot::String& edgeID) {
    auto result = libtraci::Edge::getTraveltime(std::string(edgeID.utf8().get_data()));
    return result;
}

double SumoEdge::getWaitingTime(const godot::String& edgeID) {
    auto result = libtraci::Edge::getWaitingTime(std::string(edgeID.utf8().get_data()));
    return result;
}

godot::PackedStringArray SumoEdge::getLastStepPersonIDs(const godot::String& edgeID) {
    auto result = libtraci::Edge::getLastStepPersonIDs(std::string(edgeID.utf8().get_data()));
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

godot::PackedStringArray SumoEdge::getLastStepVehicleIDs(const godot::String& edgeID) {
    auto result = libtraci::Edge::getLastStepVehicleIDs(std::string(edgeID.utf8().get_data()));
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

double SumoEdge::getCO2Emission(const godot::String& edgeID) {
    auto result = libtraci::Edge::getCO2Emission(std::string(edgeID.utf8().get_data()));
    return result;
}

double SumoEdge::getCOEmission(const godot::String& edgeID) {
    auto result = libtraci::Edge::getCOEmission(std::string(edgeID.utf8().get_data()));
    return result;
}

double SumoEdge::getHCEmission(const godot::String& edgeID) {
    auto result = libtraci::Edge::getHCEmission(std::string(edgeID.utf8().get_data()));
    return result;
}

double SumoEdge::getPMxEmission(const godot::String& edgeID) {
    auto result = libtraci::Edge::getPMxEmission(std::string(edgeID.utf8().get_data()));
    return result;
}

double SumoEdge::getNOxEmission(const godot::String& edgeID) {
    auto result = libtraci::Edge::getNOxEmission(std::string(edgeID.utf8().get_data()));
    return result;
}

double SumoEdge::getFuelConsumption(const godot::String& edgeID) {
    auto result = libtraci::Edge::getFuelConsumption(std::string(edgeID.utf8().get_data()));
    return result;
}

double SumoEdge::getNoiseEmission(const godot::String& edgeID) {
    auto result = libtraci::Edge::getNoiseEmission(std::string(edgeID.utf8().get_data()));
    return result;
}

double SumoEdge::getElectricityConsumption(const godot::String& edgeID) {
    auto result = libtraci::Edge::getElectricityConsumption(std::string(edgeID.utf8().get_data()));
    return result;
}

int SumoEdge::getLastStepVehicleNumber(const godot::String& edgeID) {
    auto result = libtraci::Edge::getLastStepVehicleNumber(std::string(edgeID.utf8().get_data()));
    return result;
}

double SumoEdge::getLastStepMeanSpeed(const godot::String& edgeID) {
    auto result = libtraci::Edge::getLastStepMeanSpeed(std::string(edgeID.utf8().get_data()));
    return result;
}

double SumoEdge::getMeanFriction(const godot::String& edgeID) {
    auto result = libtraci::Edge::getMeanFriction(std::string(edgeID.utf8().get_data()));
    return result;
}

double SumoEdge::getLastStepOccupancy(const godot::String& edgeID) {
    auto result = libtraci::Edge::getLastStepOccupancy(std::string(edgeID.utf8().get_data()));
    return result;
}

int SumoEdge::getLastStepHaltingNumber(const godot::String& edgeID) {
    auto result = libtraci::Edge::getLastStepHaltingNumber(std::string(edgeID.utf8().get_data()));
    return result;
}

double SumoEdge::getLastStepLength(const godot::String& edgeID) {
    auto result = libtraci::Edge::getLastStepLength(std::string(edgeID.utf8().get_data()));
    return result;
}

int SumoEdge::getLaneNumber(const godot::String& edgeID) {
    auto result = libtraci::Edge::getLaneNumber(std::string(edgeID.utf8().get_data()));
    return result;
}

godot::String SumoEdge::getStreetName(const godot::String& edgeID) {
    auto result = libtraci::Edge::getStreetName(std::string(edgeID.utf8().get_data()));
    return godot::String(result.c_str());
}

godot::PackedStringArray SumoEdge::getPendingVehicles(const godot::String& edgeID) {
    auto result = libtraci::Edge::getPendingVehicles(std::string(edgeID.utf8().get_data()));
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

double SumoEdge::getAngle(const godot::String& edgeID, double relativePosition) {
    auto result = libtraci::Edge::getAngle(std::string(edgeID.utf8().get_data()), relativePosition);
    return result;
}

godot::String SumoEdge::getFromJunction(const godot::String& edgeID) {
    auto result = libtraci::Edge::getFromJunction(std::string(edgeID.utf8().get_data()));
    return godot::String(result.c_str());
}

godot::String SumoEdge::getToJunction(const godot::String& edgeID) {
    auto result = libtraci::Edge::getToJunction(std::string(edgeID.utf8().get_data()));
    return godot::String(result.c_str());
}

godot::String SumoEdge::getBidiEdge(const godot::String& edgeID) {
    auto result = libtraci::Edge::getBidiEdge(std::string(edgeID.utf8().get_data()));
    return godot::String(result.c_str());
}

godot::PackedStringArray SumoEdge::getIDList() {
    auto result = libtraci::Edge::getIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoEdge::getIDCount() {
    auto result = libtraci::Edge::getIDCount();
    return result;
}

godot::String SumoEdge::getParameter(const godot::String& objectID, const godot::String& param) {
    auto result = libtraci::Edge::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
    return godot::String(result.c_str());
}

void SumoEdge::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    libtraci::Edge::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
}

void SumoEdge::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::Edge::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoEdge::unsubscribe(const godot::String& objectID) {
    libtraci::Edge::unsubscribe(std::string(objectID.utf8().get_data()));
}

void SumoEdge::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::Edge::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoEdge::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    libtraci::Edge::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
}

godot::Dictionary SumoEdge::getAllSubscriptionResults() {
    auto result = libtraci::Edge::getAllSubscriptionResults();
    return SumoTypeHelper::to_godot_subscriptions(result);
}

godot::Dictionary SumoEdge::getSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::Edge::getSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot(result);
}

godot::Dictionary SumoEdge::getAllContextSubscriptionResults() {
    auto result = libtraci::Edge::getAllContextSubscriptionResults();
    return SumoTypeHelper::to_godot_context_subscriptions(result);
}

godot::Dictionary SumoEdge::getContextSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::Edge::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot_subscriptions(result);
}

void SumoEdge::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    libtraci::Edge::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
}

void SumoEdge::setAllowed(const godot::String& edgeID, const godot::String& allowedClasses) {
    libtraci::Edge::setAllowed(std::string(edgeID.utf8().get_data()), std::string(allowedClasses.utf8().get_data()));
}

void SumoEdge::setAllowed_1(const godot::String& edgeID, const godot::PackedStringArray& allowedClasses) {
    libtraci::Edge::setAllowed(std::string(edgeID.utf8().get_data()), [&]() { std::vector<std::string> c_arr; for(int i=0; i<allowedClasses.size(); ++i) c_arr.push_back(std::string(allowedClasses[i].utf8().get_data())); return c_arr; }());
}

void SumoEdge::setDisallowed(const godot::String& edgeID, const godot::String& disallowedClasses) {
    libtraci::Edge::setDisallowed(std::string(edgeID.utf8().get_data()), std::string(disallowedClasses.utf8().get_data()));
}

void SumoEdge::setDisallowed_1(const godot::String& edgeID, const godot::PackedStringArray& disallowedClasses) {
    libtraci::Edge::setDisallowed(std::string(edgeID.utf8().get_data()), [&]() { std::vector<std::string> c_arr; for(int i=0; i<disallowedClasses.size(); ++i) c_arr.push_back(std::string(disallowedClasses[i].utf8().get_data())); return c_arr; }());
}

void SumoEdge::adaptTraveltime(const godot::String& edgeID, double time, double beginSeconds, double endSeconds) {
    libtraci::Edge::adaptTraveltime(std::string(edgeID.utf8().get_data()), time, beginSeconds, endSeconds);
}

void SumoEdge::setEffort(const godot::String& edgeID, double effort, double beginSeconds, double endSeconds) {
    libtraci::Edge::setEffort(std::string(edgeID.utf8().get_data()), effort, beginSeconds, endSeconds);
}

void SumoEdge::setMaxSpeed(const godot::String& edgeID, double speed) {
    libtraci::Edge::setMaxSpeed(std::string(edgeID.utf8().get_data()), speed);
}

void SumoEdge::setFriction(const godot::String& edgeID, double friction) {
    libtraci::Edge::setFriction(std::string(edgeID.utf8().get_data()), friction);
}

