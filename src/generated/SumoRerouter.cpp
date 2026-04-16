#include "SumoRerouter.h"
#include <libsumo/Rerouter.h>
#include <libsumo/libtraci.h>

void SumoRerouter::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoRerouter", godot::D_METHOD("getIDList" ), &SumoRerouter::getIDList);
    godot::ClassDB::bind_static_method("SumoRerouter", godot::D_METHOD("getIDCount" ), &SumoRerouter::getIDCount);
    godot::ClassDB::bind_static_method("SumoRerouter", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoRerouter::getParameter);
    godot::ClassDB::bind_static_method("SumoRerouter", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoRerouter::setParameter);
    godot::ClassDB::bind_static_method("SumoRerouter", godot::D_METHOD("unsubscribe" , "objectID"), &SumoRerouter::unsubscribe);
    godot::ClassDB::bind_static_method("SumoRerouter", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoRerouter::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoRerouter", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoRerouter::subscribeParameterWithKey);
}

godot::PackedStringArray SumoRerouter::getIDList() {
    auto result = libtraci::Rerouter::getIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoRerouter::getIDCount() {
    auto result = libtraci::Rerouter::getIDCount();
    return result;
}

godot::String SumoRerouter::getParameter(const godot::String& objectID, const godot::String& param) {
    auto result = libtraci::Rerouter::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
    return godot::String(result.c_str());
}

void SumoRerouter::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    libtraci::Rerouter::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
}

void SumoRerouter::unsubscribe(const godot::String& objectID) {
    libtraci::Rerouter::unsubscribe(std::string(objectID.utf8().get_data()));
}

void SumoRerouter::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    libtraci::Rerouter::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
}

void SumoRerouter::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    libtraci::Rerouter::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
}

