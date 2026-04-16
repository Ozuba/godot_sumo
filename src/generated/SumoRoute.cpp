#include "SumoRoute.h"
#include <libsumo/Route.h>
#include <libsumo/libtraci.h>

void SumoRoute::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoRoute", godot::D_METHOD("getEdges" , "routeID"), &SumoRoute::getEdges);
    godot::ClassDB::bind_static_method("SumoRoute", godot::D_METHOD("getIDList" ), &SumoRoute::getIDList);
    godot::ClassDB::bind_static_method("SumoRoute", godot::D_METHOD("getIDCount" ), &SumoRoute::getIDCount);
    godot::ClassDB::bind_static_method("SumoRoute", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoRoute::getParameter);
    godot::ClassDB::bind_static_method("SumoRoute", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoRoute::setParameter);
    godot::ClassDB::bind_static_method("SumoRoute", godot::D_METHOD("unsubscribe" , "objectID"), &SumoRoute::unsubscribe);
    godot::ClassDB::bind_static_method("SumoRoute", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoRoute::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoRoute", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoRoute::subscribeParameterWithKey);
    godot::ClassDB::bind_static_method("SumoRoute", godot::D_METHOD("add" , "routeID", "edges"), &SumoRoute::add);
    godot::ClassDB::bind_static_method("SumoRoute", godot::D_METHOD("remove" , "routeID"), &SumoRoute::remove);
}

godot::PackedStringArray SumoRoute::getEdges(const godot::String& routeID) {
    auto result = libtraci::Route::getEdges(std::string(routeID.utf8().get_data()));
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

godot::PackedStringArray SumoRoute::getIDList() {
    auto result = libtraci::Route::getIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoRoute::getIDCount() {
    auto result = libtraci::Route::getIDCount();
    return result;
}

godot::String SumoRoute::getParameter(const godot::String& objectID, const godot::String& param) {
    auto result = libtraci::Route::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
    return godot::String(result.c_str());
}

void SumoRoute::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    libtraci::Route::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
}

void SumoRoute::unsubscribe(const godot::String& objectID) {
    libtraci::Route::unsubscribe(std::string(objectID.utf8().get_data()));
}

void SumoRoute::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    libtraci::Route::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
}

void SumoRoute::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    libtraci::Route::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
}

void SumoRoute::add(const godot::String& routeID, const godot::PackedStringArray& edges) {
    libtraci::Route::add(std::string(routeID.utf8().get_data()), [&]() { std::vector<std::string> c_arr; for(int i=0; i<edges.size(); ++i) c_arr.push_back(std::string(edges[i].utf8().get_data())); return c_arr; }());
}

void SumoRoute::remove(const godot::String& routeID) {
    libtraci::Route::remove(std::string(routeID.utf8().get_data()));
}

