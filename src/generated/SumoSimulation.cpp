#include "SumoSimulation.h"
#include "../SumoTypeHelper.h"
#include <libsumo/Simulation.h>
#include <libsumo/libtraci.h>

void SumoSimulation::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("isLibsumo" ), &SumoSimulation::isLibsumo);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("switchConnection" , "label"), &SumoSimulation::switchConnection);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getLabel" ), &SumoSimulation::getLabel);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("setOrder" , "order"), &SumoSimulation::setOrder);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("load" , "args"), &SumoSimulation::load);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("hasGUI" ), &SumoSimulation::hasGUI);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("isLoaded" ), &SumoSimulation::isLoaded);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("step" , "time"), &SumoSimulation::step);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("executeMove" ), &SumoSimulation::executeMove);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("close" , "reason"), &SumoSimulation::close);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getOption" , "option"), &SumoSimulation::getOption);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getCurrentTime" ), &SumoSimulation::getCurrentTime);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getTime" ), &SumoSimulation::getTime);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getEndTime" ), &SumoSimulation::getEndTime);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getLoadedNumber" ), &SumoSimulation::getLoadedNumber);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getLoadedIDList" ), &SumoSimulation::getLoadedIDList);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getDepartedNumber" ), &SumoSimulation::getDepartedNumber);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getDepartedIDList" ), &SumoSimulation::getDepartedIDList);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getArrivedNumber" ), &SumoSimulation::getArrivedNumber);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getArrivedIDList" ), &SumoSimulation::getArrivedIDList);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getParkingStartingVehiclesNumber" ), &SumoSimulation::getParkingStartingVehiclesNumber);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getParkingStartingVehiclesIDList" ), &SumoSimulation::getParkingStartingVehiclesIDList);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getParkingEndingVehiclesNumber" ), &SumoSimulation::getParkingEndingVehiclesNumber);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getParkingEndingVehiclesIDList" ), &SumoSimulation::getParkingEndingVehiclesIDList);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getStopStartingVehiclesNumber" ), &SumoSimulation::getStopStartingVehiclesNumber);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getStopStartingVehiclesIDList" ), &SumoSimulation::getStopStartingVehiclesIDList);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getStopEndingVehiclesNumber" ), &SumoSimulation::getStopEndingVehiclesNumber);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getStopEndingVehiclesIDList" ), &SumoSimulation::getStopEndingVehiclesIDList);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getCollidingVehiclesNumber" ), &SumoSimulation::getCollidingVehiclesNumber);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getCollidingVehiclesIDList" ), &SumoSimulation::getCollidingVehiclesIDList);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getEmergencyStoppingVehiclesNumber" ), &SumoSimulation::getEmergencyStoppingVehiclesNumber);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getEmergencyStoppingVehiclesIDList" ), &SumoSimulation::getEmergencyStoppingVehiclesIDList);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getStartingTeleportNumber" ), &SumoSimulation::getStartingTeleportNumber);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getStartingTeleportIDList" ), &SumoSimulation::getStartingTeleportIDList);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getEndingTeleportNumber" ), &SumoSimulation::getEndingTeleportNumber);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getEndingTeleportIDList" ), &SumoSimulation::getEndingTeleportIDList);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getDepartedPersonNumber" ), &SumoSimulation::getDepartedPersonNumber);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getDepartedPersonIDList" ), &SumoSimulation::getDepartedPersonIDList);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getArrivedPersonNumber" ), &SumoSimulation::getArrivedPersonNumber);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getArrivedPersonIDList" ), &SumoSimulation::getArrivedPersonIDList);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getBusStopIDList" ), &SumoSimulation::getBusStopIDList);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getBusStopWaiting" , "stopID"), &SumoSimulation::getBusStopWaiting);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getBusStopWaitingIDList" , "stopID"), &SumoSimulation::getBusStopWaitingIDList);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getPendingVehicles" ), &SumoSimulation::getPendingVehicles);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getScale" ), &SumoSimulation::getScale);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getDeltaT" ), &SumoSimulation::getDeltaT);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getMinExpectedNumber" ), &SumoSimulation::getMinExpectedNumber);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("convert2D" , "edgeID", "pos", "laneIndex", "toGeo"), &SumoSimulation::convert2D);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("convert3D" , "edgeID", "pos", "laneIndex", "toGeo"), &SumoSimulation::convert3D);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("convertGeo" , "x", "y", "fromGeo"), &SumoSimulation::convertGeo);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getDistance2D" , "x1", "y1", "x2", "y2", "isGeo", "isDriving"), &SumoSimulation::getDistance2D);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getDistanceRoad" , "edgeID1", "pos1", "edgeID2", "pos2", "isDriving"), &SumoSimulation::getDistanceRoad);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getParameter" , "objectID", "key"), &SumoSimulation::getParameter);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("setParameter" , "objectID", "key", "value"), &SumoSimulation::setParameter);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("setScale" , "value"), &SumoSimulation::setScale);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("clearPending" , "routeID"), &SumoSimulation::clearPending);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("saveState" , "fileName"), &SumoSimulation::saveState);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("loadState" , "fileName"), &SumoSimulation::loadState);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("writeMessage" , "msg"), &SumoSimulation::writeMessage);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoSimulation::subscribe);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("unsubscribe" , "objectID"), &SumoSimulation::unsubscribe);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoSimulation::subscribeContext);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoSimulation::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getAllSubscriptionResults" ), &SumoSimulation::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoSimulation::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoSimulation::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoSimulation::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoSimulation::subscribeParameterWithKey);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("subscribe_3" , "varIDs", "begin", "end", "parameters"), &SumoSimulation::subscribe_3);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getSubscriptionResults_1" ), &SumoSimulation::getSubscriptionResults_1);
}

bool SumoSimulation::isLibsumo() {
    auto result = libtraci::Simulation::isLibsumo();
    return result;
}

void SumoSimulation::switchConnection(const godot::String& label) {
    libtraci::Simulation::switchConnection(std::string(label.utf8().get_data()));
}

godot::String SumoSimulation::getLabel() {
    auto result = libtraci::Simulation::getLabel();
    return godot::String(result.c_str());
}

void SumoSimulation::setOrder(int order) {
    libtraci::Simulation::setOrder(order);
}

void SumoSimulation::load(const godot::PackedStringArray& args) {
    libtraci::Simulation::load([&]() { std::vector<std::string> c_arr; for(int i=0; i<args.size(); ++i) c_arr.push_back(std::string(args[i].utf8().get_data())); return c_arr; }());
}

bool SumoSimulation::hasGUI() {
    auto result = libtraci::Simulation::hasGUI();
    return result;
}

bool SumoSimulation::isLoaded() {
    auto result = libtraci::Simulation::isLoaded();
    return result;
}

void SumoSimulation::step(double time) {
    libtraci::Simulation::step(time);
}

void SumoSimulation::executeMove() {
    libtraci::Simulation::executeMove();
}

void SumoSimulation::close(const godot::String& reason) {
    libtraci::Simulation::close(std::string(reason.utf8().get_data()));
}

godot::String SumoSimulation::getOption(const godot::String& option) {
    auto result = libtraci::Simulation::getOption(std::string(option.utf8().get_data()));
    return godot::String(result.c_str());
}

int SumoSimulation::getCurrentTime() {
    auto result = libtraci::Simulation::getCurrentTime();
    return result;
}

double SumoSimulation::getTime() {
    auto result = libtraci::Simulation::getTime();
    return result;
}

double SumoSimulation::getEndTime() {
    auto result = libtraci::Simulation::getEndTime();
    return result;
}

int SumoSimulation::getLoadedNumber() {
    auto result = libtraci::Simulation::getLoadedNumber();
    return result;
}

godot::PackedStringArray SumoSimulation::getLoadedIDList() {
    auto result = libtraci::Simulation::getLoadedIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoSimulation::getDepartedNumber() {
    auto result = libtraci::Simulation::getDepartedNumber();
    return result;
}

godot::PackedStringArray SumoSimulation::getDepartedIDList() {
    auto result = libtraci::Simulation::getDepartedIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoSimulation::getArrivedNumber() {
    auto result = libtraci::Simulation::getArrivedNumber();
    return result;
}

godot::PackedStringArray SumoSimulation::getArrivedIDList() {
    auto result = libtraci::Simulation::getArrivedIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoSimulation::getParkingStartingVehiclesNumber() {
    auto result = libtraci::Simulation::getParkingStartingVehiclesNumber();
    return result;
}

godot::PackedStringArray SumoSimulation::getParkingStartingVehiclesIDList() {
    auto result = libtraci::Simulation::getParkingStartingVehiclesIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoSimulation::getParkingEndingVehiclesNumber() {
    auto result = libtraci::Simulation::getParkingEndingVehiclesNumber();
    return result;
}

godot::PackedStringArray SumoSimulation::getParkingEndingVehiclesIDList() {
    auto result = libtraci::Simulation::getParkingEndingVehiclesIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoSimulation::getStopStartingVehiclesNumber() {
    auto result = libtraci::Simulation::getStopStartingVehiclesNumber();
    return result;
}

godot::PackedStringArray SumoSimulation::getStopStartingVehiclesIDList() {
    auto result = libtraci::Simulation::getStopStartingVehiclesIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoSimulation::getStopEndingVehiclesNumber() {
    auto result = libtraci::Simulation::getStopEndingVehiclesNumber();
    return result;
}

godot::PackedStringArray SumoSimulation::getStopEndingVehiclesIDList() {
    auto result = libtraci::Simulation::getStopEndingVehiclesIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoSimulation::getCollidingVehiclesNumber() {
    auto result = libtraci::Simulation::getCollidingVehiclesNumber();
    return result;
}

godot::PackedStringArray SumoSimulation::getCollidingVehiclesIDList() {
    auto result = libtraci::Simulation::getCollidingVehiclesIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoSimulation::getEmergencyStoppingVehiclesNumber() {
    auto result = libtraci::Simulation::getEmergencyStoppingVehiclesNumber();
    return result;
}

godot::PackedStringArray SumoSimulation::getEmergencyStoppingVehiclesIDList() {
    auto result = libtraci::Simulation::getEmergencyStoppingVehiclesIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoSimulation::getStartingTeleportNumber() {
    auto result = libtraci::Simulation::getStartingTeleportNumber();
    return result;
}

godot::PackedStringArray SumoSimulation::getStartingTeleportIDList() {
    auto result = libtraci::Simulation::getStartingTeleportIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoSimulation::getEndingTeleportNumber() {
    auto result = libtraci::Simulation::getEndingTeleportNumber();
    return result;
}

godot::PackedStringArray SumoSimulation::getEndingTeleportIDList() {
    auto result = libtraci::Simulation::getEndingTeleportIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoSimulation::getDepartedPersonNumber() {
    auto result = libtraci::Simulation::getDepartedPersonNumber();
    return result;
}

godot::PackedStringArray SumoSimulation::getDepartedPersonIDList() {
    auto result = libtraci::Simulation::getDepartedPersonIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoSimulation::getArrivedPersonNumber() {
    auto result = libtraci::Simulation::getArrivedPersonNumber();
    return result;
}

godot::PackedStringArray SumoSimulation::getArrivedPersonIDList() {
    auto result = libtraci::Simulation::getArrivedPersonIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

godot::PackedStringArray SumoSimulation::getBusStopIDList() {
    auto result = libtraci::Simulation::getBusStopIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoSimulation::getBusStopWaiting(const godot::String& stopID) {
    auto result = libtraci::Simulation::getBusStopWaiting(std::string(stopID.utf8().get_data()));
    return result;
}

godot::PackedStringArray SumoSimulation::getBusStopWaitingIDList(const godot::String& stopID) {
    auto result = libtraci::Simulation::getBusStopWaitingIDList(std::string(stopID.utf8().get_data()));
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

godot::PackedStringArray SumoSimulation::getPendingVehicles() {
    auto result = libtraci::Simulation::getPendingVehicles();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

double SumoSimulation::getScale() {
    auto result = libtraci::Simulation::getScale();
    return result;
}

double SumoSimulation::getDeltaT() {
    auto result = libtraci::Simulation::getDeltaT();
    return result;
}

int SumoSimulation::getMinExpectedNumber() {
    auto result = libtraci::Simulation::getMinExpectedNumber();
    return result;
}

godot::Vector3 SumoSimulation::convert2D(const godot::String& edgeID, double pos, int laneIndex, bool toGeo) {
    auto result = libtraci::Simulation::convert2D(std::string(edgeID.utf8().get_data()), pos, laneIndex, toGeo);
    return godot::Vector3(result.x, result.y, result.z);
}

godot::Vector3 SumoSimulation::convert3D(const godot::String& edgeID, double pos, int laneIndex, bool toGeo) {
    auto result = libtraci::Simulation::convert3D(std::string(edgeID.utf8().get_data()), pos, laneIndex, toGeo);
    return godot::Vector3(result.x, result.y, result.z);
}

godot::Vector3 SumoSimulation::convertGeo(double x, double y, bool fromGeo) {
    auto result = libtraci::Simulation::convertGeo(x, y, fromGeo);
    return godot::Vector3(result.x, result.y, result.z);
}

double SumoSimulation::getDistance2D(double x1, double y1, double x2, double y2, bool isGeo, bool isDriving) {
    auto result = libtraci::Simulation::getDistance2D(x1, y1, x2, y2, isGeo, isDriving);
    return result;
}

double SumoSimulation::getDistanceRoad(const godot::String& edgeID1, double pos1, const godot::String& edgeID2, double pos2, bool isDriving) {
    auto result = libtraci::Simulation::getDistanceRoad(std::string(edgeID1.utf8().get_data()), pos1, std::string(edgeID2.utf8().get_data()), pos2, isDriving);
    return result;
}

godot::String SumoSimulation::getParameter(const godot::String& objectID, const godot::String& key) {
    auto result = libtraci::Simulation::getParameter(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()));
    return godot::String(result.c_str());
}

void SumoSimulation::setParameter(const godot::String& objectID, const godot::String& key, const godot::String& value) {
    libtraci::Simulation::setParameter(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), std::string(value.utf8().get_data()));
}

void SumoSimulation::setScale(double value) {
    libtraci::Simulation::setScale(value);
}

void SumoSimulation::clearPending(const godot::String& routeID) {
    libtraci::Simulation::clearPending(std::string(routeID.utf8().get_data()));
}

void SumoSimulation::saveState(const godot::String& fileName) {
    libtraci::Simulation::saveState(std::string(fileName.utf8().get_data()));
}

double SumoSimulation::loadState(const godot::String& fileName) {
    auto result = libtraci::Simulation::loadState(std::string(fileName.utf8().get_data()));
    return result;
}

void SumoSimulation::writeMessage(const godot::String& msg) {
    libtraci::Simulation::writeMessage(std::string(msg.utf8().get_data()));
}

void SumoSimulation::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::Simulation::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoSimulation::unsubscribe(const godot::String& objectID) {
    libtraci::Simulation::unsubscribe(std::string(objectID.utf8().get_data()));
}

void SumoSimulation::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::Simulation::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoSimulation::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    libtraci::Simulation::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
}

godot::Dictionary SumoSimulation::getAllSubscriptionResults() {
    auto result = libtraci::Simulation::getAllSubscriptionResults();
    return SumoTypeHelper::to_godot_subscriptions(result);
}

godot::Dictionary SumoSimulation::getSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::Simulation::getSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot(result);
}

godot::Dictionary SumoSimulation::getAllContextSubscriptionResults() {
    auto result = libtraci::Simulation::getAllContextSubscriptionResults();
    return SumoTypeHelper::to_godot_context_subscriptions(result);
}

godot::Dictionary SumoSimulation::getContextSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::Simulation::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot_subscriptions(result);
}

void SumoSimulation::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    libtraci::Simulation::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
}

void SumoSimulation::subscribe_3(const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary parameters) {
    libtraci::Simulation::subscribe([&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

godot::Dictionary SumoSimulation::getSubscriptionResults_1() {
    auto result = libtraci::Simulation::getSubscriptionResults();
    return SumoTypeHelper::to_godot(result);
}

