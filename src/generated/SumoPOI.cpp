#include "SumoPOI.h"
#include "../SumoTypeHelper.h"
#include <libsumo/POI.h>
#include <libsumo/libtraci.h>

void SumoPOI::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("getType" , "poiID"), &SumoPOI::getType);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("getPosition" , "poiID", "includeZ"), &SumoPOI::getPosition);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("getWidth" , "poiID"), &SumoPOI::getWidth);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("getHeight" , "poiID"), &SumoPOI::getHeight);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("getAngle" , "poiID"), &SumoPOI::getAngle);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("getImageFile" , "poiID"), &SumoPOI::getImageFile);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("getIDList" ), &SumoPOI::getIDList);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("getIDCount" ), &SumoPOI::getIDCount);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoPOI::getParameter);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoPOI::setParameter);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoPOI::subscribe);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("unsubscribe" , "objectID"), &SumoPOI::unsubscribe);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoPOI::subscribeContext);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoPOI::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("getAllSubscriptionResults" ), &SumoPOI::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoPOI::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoPOI::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoPOI::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoPOI::subscribeParameterWithKey);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("setType" , "poiID", "poiType"), &SumoPOI::setType);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("setPosition" , "poiID", "x", "y"), &SumoPOI::setPosition);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("setWidth" , "poiID", "width"), &SumoPOI::setWidth);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("setHeight" , "poiID", "height"), &SumoPOI::setHeight);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("setAngle" , "poiID", "angle"), &SumoPOI::setAngle);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("setImageFile" , "poiID", "imageFile"), &SumoPOI::setImageFile);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("remove" , "poiID", "layer"), &SumoPOI::remove);
}

godot::String SumoPOI::getType(const godot::String& poiID) {
    auto result = libtraci::POI::getType(std::string(poiID.utf8().get_data()));
    return godot::String(result.c_str());
}

godot::Vector3 SumoPOI::getPosition(const godot::String& poiID, bool includeZ) {
    auto result = libtraci::POI::getPosition(std::string(poiID.utf8().get_data()), includeZ);
    return godot::Vector3(result.x, result.y, result.z);
}

double SumoPOI::getWidth(const godot::String& poiID) {
    auto result = libtraci::POI::getWidth(std::string(poiID.utf8().get_data()));
    return result;
}

double SumoPOI::getHeight(const godot::String& poiID) {
    auto result = libtraci::POI::getHeight(std::string(poiID.utf8().get_data()));
    return result;
}

double SumoPOI::getAngle(const godot::String& poiID) {
    auto result = libtraci::POI::getAngle(std::string(poiID.utf8().get_data()));
    return result;
}

godot::String SumoPOI::getImageFile(const godot::String& poiID) {
    auto result = libtraci::POI::getImageFile(std::string(poiID.utf8().get_data()));
    return godot::String(result.c_str());
}

godot::PackedStringArray SumoPOI::getIDList() {
    auto result = libtraci::POI::getIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoPOI::getIDCount() {
    auto result = libtraci::POI::getIDCount();
    return result;
}

godot::String SumoPOI::getParameter(const godot::String& objectID, const godot::String& param) {
    auto result = libtraci::POI::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
    return godot::String(result.c_str());
}

void SumoPOI::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    libtraci::POI::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
}

void SumoPOI::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::POI::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoPOI::unsubscribe(const godot::String& objectID) {
    libtraci::POI::unsubscribe(std::string(objectID.utf8().get_data()));
}

void SumoPOI::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::POI::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoPOI::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    libtraci::POI::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
}

godot::Dictionary SumoPOI::getAllSubscriptionResults() {
    auto result = libtraci::POI::getAllSubscriptionResults();
    return SumoTypeHelper::to_godot_subscriptions(result);
}

godot::Dictionary SumoPOI::getSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::POI::getSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot(result);
}

godot::Dictionary SumoPOI::getAllContextSubscriptionResults() {
    auto result = libtraci::POI::getAllContextSubscriptionResults();
    return SumoTypeHelper::to_godot_context_subscriptions(result);
}

godot::Dictionary SumoPOI::getContextSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::POI::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot_subscriptions(result);
}

void SumoPOI::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    libtraci::POI::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
}

void SumoPOI::setType(const godot::String& poiID, const godot::String& poiType) {
    libtraci::POI::setType(std::string(poiID.utf8().get_data()), std::string(poiType.utf8().get_data()));
}

void SumoPOI::setPosition(const godot::String& poiID, double x, double y) {
    libtraci::POI::setPosition(std::string(poiID.utf8().get_data()), x, y);
}

void SumoPOI::setWidth(const godot::String& poiID, double width) {
    libtraci::POI::setWidth(std::string(poiID.utf8().get_data()), width);
}

void SumoPOI::setHeight(const godot::String& poiID, double height) {
    libtraci::POI::setHeight(std::string(poiID.utf8().get_data()), height);
}

void SumoPOI::setAngle(const godot::String& poiID, double angle) {
    libtraci::POI::setAngle(std::string(poiID.utf8().get_data()), angle);
}

void SumoPOI::setImageFile(const godot::String& poiID, const godot::String& imageFile) {
    libtraci::POI::setImageFile(std::string(poiID.utf8().get_data()), std::string(imageFile.utf8().get_data()));
}

bool SumoPOI::remove(const godot::String& poiID, int layer) {
    auto result = libtraci::POI::remove(std::string(poiID.utf8().get_data()), layer);
    return result;
}

