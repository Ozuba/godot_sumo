#include "SumoMeanData.h"
#include <libsumo/MeanData.h>
#include <libsumo/libtraci.h>

void SumoMeanData::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoMeanData", godot::D_METHOD("getIDList" ), &SumoMeanData::getIDList);
    godot::ClassDB::bind_static_method("SumoMeanData", godot::D_METHOD("getIDCount" ), &SumoMeanData::getIDCount);
    godot::ClassDB::bind_static_method("SumoMeanData", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoMeanData::getParameter);
    godot::ClassDB::bind_static_method("SumoMeanData", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoMeanData::setParameter);
    godot::ClassDB::bind_static_method("SumoMeanData", godot::D_METHOD("unsubscribe" , "objectID"), &SumoMeanData::unsubscribe);
    godot::ClassDB::bind_static_method("SumoMeanData", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoMeanData::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoMeanData", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoMeanData::subscribeParameterWithKey);
}

godot::PackedStringArray SumoMeanData::getIDList() {
    auto result = libtraci::MeanData::getIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoMeanData::getIDCount() {
    auto result = libtraci::MeanData::getIDCount();
    return result;
}

godot::String SumoMeanData::getParameter(const godot::String& objectID, const godot::String& param) {
    auto result = libtraci::MeanData::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
    return godot::String(result.c_str());
}

void SumoMeanData::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    libtraci::MeanData::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
}

void SumoMeanData::unsubscribe(const godot::String& objectID) {
    libtraci::MeanData::unsubscribe(std::string(objectID.utf8().get_data()));
}

void SumoMeanData::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    libtraci::MeanData::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
}

void SumoMeanData::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    libtraci::MeanData::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
}

