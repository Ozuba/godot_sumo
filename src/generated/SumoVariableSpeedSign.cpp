#include "SumoVariableSpeedSign.h"
#include <libsumo/VariableSpeedSign.h>
#include <libsumo/libtraci.h>

void SumoVariableSpeedSign::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoVariableSpeedSign", godot::D_METHOD("getLanes" , "vssID"), &SumoVariableSpeedSign::getLanes);
    godot::ClassDB::bind_static_method("SumoVariableSpeedSign", godot::D_METHOD("getIDList" ), &SumoVariableSpeedSign::getIDList);
    godot::ClassDB::bind_static_method("SumoVariableSpeedSign", godot::D_METHOD("getIDCount" ), &SumoVariableSpeedSign::getIDCount);
    godot::ClassDB::bind_static_method("SumoVariableSpeedSign", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoVariableSpeedSign::getParameter);
    godot::ClassDB::bind_static_method("SumoVariableSpeedSign", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoVariableSpeedSign::setParameter);
    godot::ClassDB::bind_static_method("SumoVariableSpeedSign", godot::D_METHOD("unsubscribe" , "objectID"), &SumoVariableSpeedSign::unsubscribe);
    godot::ClassDB::bind_static_method("SumoVariableSpeedSign", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoVariableSpeedSign::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoVariableSpeedSign", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoVariableSpeedSign::subscribeParameterWithKey);
}

godot::PackedStringArray SumoVariableSpeedSign::getLanes(const godot::String& vssID) {
    auto result = libtraci::VariableSpeedSign::getLanes(std::string(vssID.utf8().get_data()));
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

godot::PackedStringArray SumoVariableSpeedSign::getIDList() {
    auto result = libtraci::VariableSpeedSign::getIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoVariableSpeedSign::getIDCount() {
    auto result = libtraci::VariableSpeedSign::getIDCount();
    return result;
}

godot::String SumoVariableSpeedSign::getParameter(const godot::String& objectID, const godot::String& param) {
    auto result = libtraci::VariableSpeedSign::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
    return godot::String(result.c_str());
}

void SumoVariableSpeedSign::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    libtraci::VariableSpeedSign::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
}

void SumoVariableSpeedSign::unsubscribe(const godot::String& objectID) {
    libtraci::VariableSpeedSign::unsubscribe(std::string(objectID.utf8().get_data()));
}

void SumoVariableSpeedSign::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    libtraci::VariableSpeedSign::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
}

void SumoVariableSpeedSign::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    libtraci::VariableSpeedSign::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
}

