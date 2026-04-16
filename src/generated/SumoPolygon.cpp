#include "SumoPolygon.h"
#include "../SumoTypeHelper.h"
#include <libsumo/Polygon.h>
#include <libsumo/libtraci.h>

void SumoPolygon::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoPolygon", godot::D_METHOD("getType" , "polygonID"), &SumoPolygon::getType);
    godot::ClassDB::bind_static_method("SumoPolygon", godot::D_METHOD("getFilled" , "polygonID"), &SumoPolygon::getFilled);
    godot::ClassDB::bind_static_method("SumoPolygon", godot::D_METHOD("getLineWidth" , "polygonID"), &SumoPolygon::getLineWidth);
    godot::ClassDB::bind_static_method("SumoPolygon", godot::D_METHOD("getIDList" ), &SumoPolygon::getIDList);
    godot::ClassDB::bind_static_method("SumoPolygon", godot::D_METHOD("getIDCount" ), &SumoPolygon::getIDCount);
    godot::ClassDB::bind_static_method("SumoPolygon", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoPolygon::getParameter);
    godot::ClassDB::bind_static_method("SumoPolygon", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoPolygon::setParameter);
    godot::ClassDB::bind_static_method("SumoPolygon", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoPolygon::subscribe);
    godot::ClassDB::bind_static_method("SumoPolygon", godot::D_METHOD("unsubscribe" , "objectID"), &SumoPolygon::unsubscribe);
    godot::ClassDB::bind_static_method("SumoPolygon", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoPolygon::subscribeContext);
    godot::ClassDB::bind_static_method("SumoPolygon", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoPolygon::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoPolygon", godot::D_METHOD("getAllSubscriptionResults" ), &SumoPolygon::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoPolygon", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoPolygon::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoPolygon", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoPolygon::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoPolygon", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoPolygon::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoPolygon", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoPolygon::subscribeParameterWithKey);
    godot::ClassDB::bind_static_method("SumoPolygon", godot::D_METHOD("setType" , "polygonID", "polygonType"), &SumoPolygon::setType);
    godot::ClassDB::bind_static_method("SumoPolygon", godot::D_METHOD("addDynamics" , "polygonID", "trackedObjectID", "timeSpan", "alphaSpan", "looped", "rotate"), &SumoPolygon::addDynamics);
    godot::ClassDB::bind_static_method("SumoPolygon", godot::D_METHOD("remove" , "polygonID", "layer"), &SumoPolygon::remove);
    godot::ClassDB::bind_static_method("SumoPolygon", godot::D_METHOD("setFilled" , "polygonID", "filled"), &SumoPolygon::setFilled);
    godot::ClassDB::bind_static_method("SumoPolygon", godot::D_METHOD("setLineWidth" , "polygonID", "lineWidth"), &SumoPolygon::setLineWidth);
}

godot::String SumoPolygon::getType(const godot::String& polygonID) {
    auto result = libtraci::Polygon::getType(std::string(polygonID.utf8().get_data()));
    return godot::String(result.c_str());
}

bool SumoPolygon::getFilled(const godot::String& polygonID) {
    auto result = libtraci::Polygon::getFilled(std::string(polygonID.utf8().get_data()));
    return result;
}

double SumoPolygon::getLineWidth(const godot::String& polygonID) {
    auto result = libtraci::Polygon::getLineWidth(std::string(polygonID.utf8().get_data()));
    return result;
}

godot::PackedStringArray SumoPolygon::getIDList() {
    auto result = libtraci::Polygon::getIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoPolygon::getIDCount() {
    auto result = libtraci::Polygon::getIDCount();
    return result;
}

godot::String SumoPolygon::getParameter(const godot::String& objectID, const godot::String& param) {
    auto result = libtraci::Polygon::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
    return godot::String(result.c_str());
}

void SumoPolygon::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    libtraci::Polygon::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
}

void SumoPolygon::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::Polygon::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoPolygon::unsubscribe(const godot::String& objectID) {
    libtraci::Polygon::unsubscribe(std::string(objectID.utf8().get_data()));
}

void SumoPolygon::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::Polygon::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoPolygon::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    libtraci::Polygon::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
}

godot::Dictionary SumoPolygon::getAllSubscriptionResults() {
    auto result = libtraci::Polygon::getAllSubscriptionResults();
    return SumoTypeHelper::to_godot_subscriptions(result);
}

godot::Dictionary SumoPolygon::getSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::Polygon::getSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot(result);
}

godot::Dictionary SumoPolygon::getAllContextSubscriptionResults() {
    auto result = libtraci::Polygon::getAllContextSubscriptionResults();
    return SumoTypeHelper::to_godot_context_subscriptions(result);
}

godot::Dictionary SumoPolygon::getContextSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::Polygon::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot_subscriptions(result);
}

void SumoPolygon::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    libtraci::Polygon::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
}

void SumoPolygon::setType(const godot::String& polygonID, const godot::String& polygonType) {
    libtraci::Polygon::setType(std::string(polygonID.utf8().get_data()), std::string(polygonType.utf8().get_data()));
}

void SumoPolygon::addDynamics(const godot::String& polygonID, const godot::String& trackedObjectID, const godot::PackedFloat64Array& timeSpan, const godot::PackedFloat64Array& alphaSpan, bool looped, bool rotate) {
    libtraci::Polygon::addDynamics(std::string(polygonID.utf8().get_data()), std::string(trackedObjectID.utf8().get_data()), [&]() { std::vector<double> c_arr; for(int i=0; i<timeSpan.size(); ++i) c_arr.push_back(timeSpan[i]); return c_arr; }(), [&]() { std::vector<double> c_arr; for(int i=0; i<alphaSpan.size(); ++i) c_arr.push_back(alphaSpan[i]); return c_arr; }(), looped, rotate);
}

void SumoPolygon::remove(const godot::String& polygonID, int layer) {
    libtraci::Polygon::remove(std::string(polygonID.utf8().get_data()), layer);
}

void SumoPolygon::setFilled(const godot::String& polygonID, bool filled) {
    libtraci::Polygon::setFilled(std::string(polygonID.utf8().get_data()), filled);
}

void SumoPolygon::setLineWidth(const godot::String& polygonID, double lineWidth) {
    libtraci::Polygon::setLineWidth(std::string(polygonID.utf8().get_data()), lineWidth);
}

