#include "SumoTrafficLight.h"
#include "../SumoTypeHelper.h"
#include <libsumo/TrafficLight.h>
#include <libsumo/libtraci.h>

void SumoTrafficLight::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getRedYellowGreenState" , "tlsID"), &SumoTrafficLight::getRedYellowGreenState);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getControlledJunctions" , "tlsID"), &SumoTrafficLight::getControlledJunctions);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getControlledLanes" , "tlsID"), &SumoTrafficLight::getControlledLanes);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getProgram" , "tlsID"), &SumoTrafficLight::getProgram);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getPhase" , "tlsID"), &SumoTrafficLight::getPhase);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getPhaseName" , "tlsID"), &SumoTrafficLight::getPhaseName);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getPhaseDuration" , "tlsID"), &SumoTrafficLight::getPhaseDuration);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getNextSwitch" , "tlsID"), &SumoTrafficLight::getNextSwitch);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getSpentDuration" , "tlsID"), &SumoTrafficLight::getSpentDuration);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getServedPersonCount" , "tlsID", "index"), &SumoTrafficLight::getServedPersonCount);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getBlockingVehicles" , "tlsID", "linkIndex"), &SumoTrafficLight::getBlockingVehicles);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getRivalVehicles" , "tlsID", "linkIndex"), &SumoTrafficLight::getRivalVehicles);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getPriorityVehicles" , "tlsID", "linkIndex"), &SumoTrafficLight::getPriorityVehicles);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getIDList" ), &SumoTrafficLight::getIDList);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getIDCount" ), &SumoTrafficLight::getIDCount);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoTrafficLight::getParameter);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoTrafficLight::setParameter);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoTrafficLight::subscribe);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("unsubscribe" , "objectID"), &SumoTrafficLight::unsubscribe);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoTrafficLight::subscribeContext);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoTrafficLight::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getAllSubscriptionResults" ), &SumoTrafficLight::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoTrafficLight::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoTrafficLight::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoTrafficLight::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoTrafficLight::subscribeParameterWithKey);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("setRedYellowGreenState" , "tlsID", "state"), &SumoTrafficLight::setRedYellowGreenState);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("setPhase" , "tlsID", "index"), &SumoTrafficLight::setPhase);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("setPhaseName" , "tlsID", "name"), &SumoTrafficLight::setPhaseName);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("setProgram" , "tlsID", "programID"), &SumoTrafficLight::setProgram);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("setPhaseDuration" , "tlsID", "phaseDuration"), &SumoTrafficLight::setPhaseDuration);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("addConstraint" , "tlsID", "tripId", "foeSignal", "foeId", "type", "limit"), &SumoTrafficLight::addConstraint);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("removeConstraints" , "tlsID", "tripId", "foeSignal", "foeId"), &SumoTrafficLight::removeConstraints);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("updateConstraints" , "vehID", "tripId"), &SumoTrafficLight::updateConstraints);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("setNemaSplits" , "tlsID", "splits"), &SumoTrafficLight::setNemaSplits);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("setNemaMaxGreens" , "tlsID", "maxGreens"), &SumoTrafficLight::setNemaMaxGreens);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("setNemaCycleLength" , "tlsID", "cycleLength"), &SumoTrafficLight::setNemaCycleLength);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("setNemaOffset" , "tlsID", "offset"), &SumoTrafficLight::setNemaOffset);
}

godot::String SumoTrafficLight::getRedYellowGreenState(const godot::String& tlsID) {
    auto result = libtraci::TrafficLight::getRedYellowGreenState(std::string(tlsID.utf8().get_data()));
    return godot::String(result.c_str());
}

godot::PackedStringArray SumoTrafficLight::getControlledJunctions(const godot::String& tlsID) {
    auto result = libtraci::TrafficLight::getControlledJunctions(std::string(tlsID.utf8().get_data()));
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

godot::PackedStringArray SumoTrafficLight::getControlledLanes(const godot::String& tlsID) {
    auto result = libtraci::TrafficLight::getControlledLanes(std::string(tlsID.utf8().get_data()));
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

godot::String SumoTrafficLight::getProgram(const godot::String& tlsID) {
    auto result = libtraci::TrafficLight::getProgram(std::string(tlsID.utf8().get_data()));
    return godot::String(result.c_str());
}

int SumoTrafficLight::getPhase(const godot::String& tlsID) {
    auto result = libtraci::TrafficLight::getPhase(std::string(tlsID.utf8().get_data()));
    return result;
}

godot::String SumoTrafficLight::getPhaseName(const godot::String& tlsID) {
    auto result = libtraci::TrafficLight::getPhaseName(std::string(tlsID.utf8().get_data()));
    return godot::String(result.c_str());
}

double SumoTrafficLight::getPhaseDuration(const godot::String& tlsID) {
    auto result = libtraci::TrafficLight::getPhaseDuration(std::string(tlsID.utf8().get_data()));
    return result;
}

double SumoTrafficLight::getNextSwitch(const godot::String& tlsID) {
    auto result = libtraci::TrafficLight::getNextSwitch(std::string(tlsID.utf8().get_data()));
    return result;
}

double SumoTrafficLight::getSpentDuration(const godot::String& tlsID) {
    auto result = libtraci::TrafficLight::getSpentDuration(std::string(tlsID.utf8().get_data()));
    return result;
}

int SumoTrafficLight::getServedPersonCount(const godot::String& tlsID, int index) {
    auto result = libtraci::TrafficLight::getServedPersonCount(std::string(tlsID.utf8().get_data()), index);
    return result;
}

godot::PackedStringArray SumoTrafficLight::getBlockingVehicles(const godot::String& tlsID, int linkIndex) {
    auto result = libtraci::TrafficLight::getBlockingVehicles(std::string(tlsID.utf8().get_data()), linkIndex);
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

godot::PackedStringArray SumoTrafficLight::getRivalVehicles(const godot::String& tlsID, int linkIndex) {
    auto result = libtraci::TrafficLight::getRivalVehicles(std::string(tlsID.utf8().get_data()), linkIndex);
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

godot::PackedStringArray SumoTrafficLight::getPriorityVehicles(const godot::String& tlsID, int linkIndex) {
    auto result = libtraci::TrafficLight::getPriorityVehicles(std::string(tlsID.utf8().get_data()), linkIndex);
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

godot::PackedStringArray SumoTrafficLight::getIDList() {
    auto result = libtraci::TrafficLight::getIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoTrafficLight::getIDCount() {
    auto result = libtraci::TrafficLight::getIDCount();
    return result;
}

godot::String SumoTrafficLight::getParameter(const godot::String& objectID, const godot::String& param) {
    auto result = libtraci::TrafficLight::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
    return godot::String(result.c_str());
}

void SumoTrafficLight::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    libtraci::TrafficLight::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
}

void SumoTrafficLight::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::TrafficLight::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoTrafficLight::unsubscribe(const godot::String& objectID) {
    libtraci::TrafficLight::unsubscribe(std::string(objectID.utf8().get_data()));
}

void SumoTrafficLight::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::TrafficLight::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoTrafficLight::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    libtraci::TrafficLight::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
}

godot::Dictionary SumoTrafficLight::getAllSubscriptionResults() {
    auto result = libtraci::TrafficLight::getAllSubscriptionResults();
    return SumoTypeHelper::to_godot_subscriptions(result);
}

godot::Dictionary SumoTrafficLight::getSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::TrafficLight::getSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot(result);
}

godot::Dictionary SumoTrafficLight::getAllContextSubscriptionResults() {
    auto result = libtraci::TrafficLight::getAllContextSubscriptionResults();
    return SumoTypeHelper::to_godot_context_subscriptions(result);
}

godot::Dictionary SumoTrafficLight::getContextSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::TrafficLight::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot_subscriptions(result);
}

void SumoTrafficLight::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    libtraci::TrafficLight::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
}

void SumoTrafficLight::setRedYellowGreenState(const godot::String& tlsID, const godot::String& state) {
    libtraci::TrafficLight::setRedYellowGreenState(std::string(tlsID.utf8().get_data()), std::string(state.utf8().get_data()));
}

void SumoTrafficLight::setPhase(const godot::String& tlsID, int index) {
    libtraci::TrafficLight::setPhase(std::string(tlsID.utf8().get_data()), index);
}

void SumoTrafficLight::setPhaseName(const godot::String& tlsID, const godot::String& name) {
    libtraci::TrafficLight::setPhaseName(std::string(tlsID.utf8().get_data()), std::string(name.utf8().get_data()));
}

void SumoTrafficLight::setProgram(const godot::String& tlsID, const godot::String& programID) {
    libtraci::TrafficLight::setProgram(std::string(tlsID.utf8().get_data()), std::string(programID.utf8().get_data()));
}

void SumoTrafficLight::setPhaseDuration(const godot::String& tlsID, double phaseDuration) {
    libtraci::TrafficLight::setPhaseDuration(std::string(tlsID.utf8().get_data()), phaseDuration);
}

void SumoTrafficLight::addConstraint(const godot::String& tlsID, const godot::String& tripId, const godot::String& foeSignal, const godot::String& foeId, int type, int limit) {
    libtraci::TrafficLight::addConstraint(std::string(tlsID.utf8().get_data()), std::string(tripId.utf8().get_data()), std::string(foeSignal.utf8().get_data()), std::string(foeId.utf8().get_data()), type, limit);
}

void SumoTrafficLight::removeConstraints(const godot::String& tlsID, const godot::String& tripId, const godot::String& foeSignal, const godot::String& foeId) {
    libtraci::TrafficLight::removeConstraints(std::string(tlsID.utf8().get_data()), std::string(tripId.utf8().get_data()), std::string(foeSignal.utf8().get_data()), std::string(foeId.utf8().get_data()));
}

void SumoTrafficLight::updateConstraints(const godot::String& vehID, const godot::String& tripId) {
    libtraci::TrafficLight::updateConstraints(std::string(vehID.utf8().get_data()), std::string(tripId.utf8().get_data()));
}

void SumoTrafficLight::setNemaSplits(const godot::String& tlsID, const godot::PackedFloat64Array& splits) {
    libtraci::TrafficLight::setNemaSplits(std::string(tlsID.utf8().get_data()), [&]() { std::vector<double> c_arr; for(int i=0; i<splits.size(); ++i) c_arr.push_back(splits[i]); return c_arr; }());
}

void SumoTrafficLight::setNemaMaxGreens(const godot::String& tlsID, const godot::PackedFloat64Array& maxGreens) {
    libtraci::TrafficLight::setNemaMaxGreens(std::string(tlsID.utf8().get_data()), [&]() { std::vector<double> c_arr; for(int i=0; i<maxGreens.size(); ++i) c_arr.push_back(maxGreens[i]); return c_arr; }());
}

void SumoTrafficLight::setNemaCycleLength(const godot::String& tlsID, double cycleLength) {
    libtraci::TrafficLight::setNemaCycleLength(std::string(tlsID.utf8().get_data()), cycleLength);
}

void SumoTrafficLight::setNemaOffset(const godot::String& tlsID, double offset) {
    libtraci::TrafficLight::setNemaOffset(std::string(tlsID.utf8().get_data()), offset);
}

