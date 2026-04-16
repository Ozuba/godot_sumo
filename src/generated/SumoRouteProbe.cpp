#include "SumoRouteProbe.h"
#include <libsumo/RouteProbe.h>
#include <libsumo/libtraci.h>

void SumoRouteProbe::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoRouteProbe", godot::D_METHOD("getEdgeID" , "probeID"), &SumoRouteProbe::getEdgeID);
    godot::ClassDB::bind_static_method("SumoRouteProbe", godot::D_METHOD("sampleLastRouteID" , "probeID"), &SumoRouteProbe::sampleLastRouteID);
    godot::ClassDB::bind_static_method("SumoRouteProbe", godot::D_METHOD("sampleCurrentRouteID" , "probeID"), &SumoRouteProbe::sampleCurrentRouteID);
    godot::ClassDB::bind_static_method("SumoRouteProbe", godot::D_METHOD("getIDList" ), &SumoRouteProbe::getIDList);
    godot::ClassDB::bind_static_method("SumoRouteProbe", godot::D_METHOD("getIDCount" ), &SumoRouteProbe::getIDCount);
    godot::ClassDB::bind_static_method("SumoRouteProbe", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoRouteProbe::getParameter);
    godot::ClassDB::bind_static_method("SumoRouteProbe", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoRouteProbe::setParameter);
    godot::ClassDB::bind_static_method("SumoRouteProbe", godot::D_METHOD("unsubscribe" , "objectID"), &SumoRouteProbe::unsubscribe);
    godot::ClassDB::bind_static_method("SumoRouteProbe", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoRouteProbe::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoRouteProbe", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoRouteProbe::subscribeParameterWithKey);
}

godot::String SumoRouteProbe::getEdgeID(const godot::String& probeID) {
    auto result = libtraci::RouteProbe::getEdgeID(std::string(probeID.utf8().get_data()));
    return godot::String(result.c_str());
}

godot::String SumoRouteProbe::sampleLastRouteID(const godot::String& probeID) {
    auto result = libtraci::RouteProbe::sampleLastRouteID(std::string(probeID.utf8().get_data()));
    return godot::String(result.c_str());
}

godot::String SumoRouteProbe::sampleCurrentRouteID(const godot::String& probeID) {
    auto result = libtraci::RouteProbe::sampleCurrentRouteID(std::string(probeID.utf8().get_data()));
    return godot::String(result.c_str());
}

godot::PackedStringArray SumoRouteProbe::getIDList() {
    auto result = libtraci::RouteProbe::getIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoRouteProbe::getIDCount() {
    auto result = libtraci::RouteProbe::getIDCount();
    return result;
}

godot::String SumoRouteProbe::getParameter(const godot::String& objectID, const godot::String& param) {
    auto result = libtraci::RouteProbe::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
    return godot::String(result.c_str());
}

void SumoRouteProbe::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    libtraci::RouteProbe::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
}

void SumoRouteProbe::unsubscribe(const godot::String& objectID) {
    libtraci::RouteProbe::unsubscribe(std::string(objectID.utf8().get_data()));
}

void SumoRouteProbe::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    libtraci::RouteProbe::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
}

void SumoRouteProbe::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    libtraci::RouteProbe::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
}

