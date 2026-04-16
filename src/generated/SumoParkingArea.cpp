#include "SumoParkingArea.h"
#include "../SumoTypeHelper.h"
#include <libsumo/ParkingArea.h>
#include <libsumo/libtraci.h>

void SumoParkingArea::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("getLaneID" , "stopID"), &SumoParkingArea::getLaneID);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("getStartPos" , "stopID"), &SumoParkingArea::getStartPos);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("getEndPos" , "stopID"), &SumoParkingArea::getEndPos);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("getName" , "stopID"), &SumoParkingArea::getName);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("getVehicleCount" , "stopID"), &SumoParkingArea::getVehicleCount);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("getVehicleIDs" , "stopID"), &SumoParkingArea::getVehicleIDs);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("getAcceptedBadges" , "stopID"), &SumoParkingArea::getAcceptedBadges);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("getIDList" ), &SumoParkingArea::getIDList);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("getIDCount" ), &SumoParkingArea::getIDCount);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoParkingArea::getParameter);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoParkingArea::setParameter);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoParkingArea::subscribe);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("unsubscribe" , "objectID"), &SumoParkingArea::unsubscribe);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoParkingArea::subscribeContext);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoParkingArea::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("getAllSubscriptionResults" ), &SumoParkingArea::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoParkingArea::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoParkingArea::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoParkingArea::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoParkingArea::subscribeParameterWithKey);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("setAcceptedBadges" , "stopID", "badges"), &SumoParkingArea::setAcceptedBadges);
}

godot::String SumoParkingArea::getLaneID(const godot::String& stopID) {
    auto result = libtraci::ParkingArea::getLaneID(std::string(stopID.utf8().get_data()));
    return godot::String(result.c_str());
}

double SumoParkingArea::getStartPos(const godot::String& stopID) {
    auto result = libtraci::ParkingArea::getStartPos(std::string(stopID.utf8().get_data()));
    return result;
}

double SumoParkingArea::getEndPos(const godot::String& stopID) {
    auto result = libtraci::ParkingArea::getEndPos(std::string(stopID.utf8().get_data()));
    return result;
}

godot::String SumoParkingArea::getName(const godot::String& stopID) {
    auto result = libtraci::ParkingArea::getName(std::string(stopID.utf8().get_data()));
    return godot::String(result.c_str());
}

int SumoParkingArea::getVehicleCount(const godot::String& stopID) {
    auto result = libtraci::ParkingArea::getVehicleCount(std::string(stopID.utf8().get_data()));
    return result;
}

godot::PackedStringArray SumoParkingArea::getVehicleIDs(const godot::String& stopID) {
    auto result = libtraci::ParkingArea::getVehicleIDs(std::string(stopID.utf8().get_data()));
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

godot::PackedStringArray SumoParkingArea::getAcceptedBadges(const godot::String& stopID) {
    auto result = libtraci::ParkingArea::getAcceptedBadges(std::string(stopID.utf8().get_data()));
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

godot::PackedStringArray SumoParkingArea::getIDList() {
    auto result = libtraci::ParkingArea::getIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoParkingArea::getIDCount() {
    auto result = libtraci::ParkingArea::getIDCount();
    return result;
}

godot::String SumoParkingArea::getParameter(const godot::String& objectID, const godot::String& param) {
    auto result = libtraci::ParkingArea::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
    return godot::String(result.c_str());
}

void SumoParkingArea::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    libtraci::ParkingArea::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
}

void SumoParkingArea::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::ParkingArea::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoParkingArea::unsubscribe(const godot::String& objectID) {
    libtraci::ParkingArea::unsubscribe(std::string(objectID.utf8().get_data()));
}

void SumoParkingArea::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::ParkingArea::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoParkingArea::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    libtraci::ParkingArea::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
}

godot::Dictionary SumoParkingArea::getAllSubscriptionResults() {
    auto result = libtraci::ParkingArea::getAllSubscriptionResults();
    return SumoTypeHelper::to_godot_subscriptions(result);
}

godot::Dictionary SumoParkingArea::getSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::ParkingArea::getSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot(result);
}

godot::Dictionary SumoParkingArea::getAllContextSubscriptionResults() {
    auto result = libtraci::ParkingArea::getAllContextSubscriptionResults();
    return SumoTypeHelper::to_godot_context_subscriptions(result);
}

godot::Dictionary SumoParkingArea::getContextSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::ParkingArea::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot_subscriptions(result);
}

void SumoParkingArea::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    libtraci::ParkingArea::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
}

void SumoParkingArea::setAcceptedBadges(const godot::String& stopID, const godot::PackedStringArray& badges) {
    libtraci::ParkingArea::setAcceptedBadges(std::string(stopID.utf8().get_data()), [&]() { std::vector<std::string> c_arr; for(int i=0; i<badges.size(); ++i) c_arr.push_back(std::string(badges[i].utf8().get_data())); return c_arr; }());
}

