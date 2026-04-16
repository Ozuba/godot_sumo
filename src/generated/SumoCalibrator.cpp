#include "SumoCalibrator.h"
#include <libsumo/Calibrator.h>
#include <libsumo/libtraci.h>

void SumoCalibrator::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoCalibrator", godot::D_METHOD("getEdgeID" , "calibratorID"), &SumoCalibrator::getEdgeID);
    godot::ClassDB::bind_static_method("SumoCalibrator", godot::D_METHOD("getLaneID" , "calibratorID"), &SumoCalibrator::getLaneID);
    godot::ClassDB::bind_static_method("SumoCalibrator", godot::D_METHOD("getVehsPerHour" , "calibratorID"), &SumoCalibrator::getVehsPerHour);
    godot::ClassDB::bind_static_method("SumoCalibrator", godot::D_METHOD("getSpeed" , "calibratorID"), &SumoCalibrator::getSpeed);
    godot::ClassDB::bind_static_method("SumoCalibrator", godot::D_METHOD("getTypeID" , "calibratorID"), &SumoCalibrator::getTypeID);
    godot::ClassDB::bind_static_method("SumoCalibrator", godot::D_METHOD("getBegin" , "calibratorID"), &SumoCalibrator::getBegin);
    godot::ClassDB::bind_static_method("SumoCalibrator", godot::D_METHOD("getEnd" , "calibratorID"), &SumoCalibrator::getEnd);
    godot::ClassDB::bind_static_method("SumoCalibrator", godot::D_METHOD("getRouteID" , "calibratorID"), &SumoCalibrator::getRouteID);
    godot::ClassDB::bind_static_method("SumoCalibrator", godot::D_METHOD("getRouteProbeID" , "calibratorID"), &SumoCalibrator::getRouteProbeID);
    godot::ClassDB::bind_static_method("SumoCalibrator", godot::D_METHOD("getVTypes" , "calibratorID"), &SumoCalibrator::getVTypes);
    godot::ClassDB::bind_static_method("SumoCalibrator", godot::D_METHOD("getPassed" , "calibratorID"), &SumoCalibrator::getPassed);
    godot::ClassDB::bind_static_method("SumoCalibrator", godot::D_METHOD("getInserted" , "calibratorID"), &SumoCalibrator::getInserted);
    godot::ClassDB::bind_static_method("SumoCalibrator", godot::D_METHOD("getRemoved" , "calibratorID"), &SumoCalibrator::getRemoved);
    godot::ClassDB::bind_static_method("SumoCalibrator", godot::D_METHOD("getIDList" ), &SumoCalibrator::getIDList);
    godot::ClassDB::bind_static_method("SumoCalibrator", godot::D_METHOD("getIDCount" ), &SumoCalibrator::getIDCount);
    godot::ClassDB::bind_static_method("SumoCalibrator", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoCalibrator::getParameter);
    godot::ClassDB::bind_static_method("SumoCalibrator", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoCalibrator::setParameter);
    godot::ClassDB::bind_static_method("SumoCalibrator", godot::D_METHOD("unsubscribe" , "objectID"), &SumoCalibrator::unsubscribe);
    godot::ClassDB::bind_static_method("SumoCalibrator", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoCalibrator::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoCalibrator", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoCalibrator::subscribeParameterWithKey);
    godot::ClassDB::bind_static_method("SumoCalibrator", godot::D_METHOD("setFlow" , "calibratorID", "begin", "end", "vehsPerHour", "speed", "typeID", "routeID", "departLane", "departSpeed"), &SumoCalibrator::setFlow);
}

godot::String SumoCalibrator::getEdgeID(const godot::String& calibratorID) {
    auto result = libtraci::Calibrator::getEdgeID(std::string(calibratorID.utf8().get_data()));
    return godot::String(result.c_str());
}

godot::String SumoCalibrator::getLaneID(const godot::String& calibratorID) {
    auto result = libtraci::Calibrator::getLaneID(std::string(calibratorID.utf8().get_data()));
    return godot::String(result.c_str());
}

double SumoCalibrator::getVehsPerHour(const godot::String& calibratorID) {
    auto result = libtraci::Calibrator::getVehsPerHour(std::string(calibratorID.utf8().get_data()));
    return result;
}

double SumoCalibrator::getSpeed(const godot::String& calibratorID) {
    auto result = libtraci::Calibrator::getSpeed(std::string(calibratorID.utf8().get_data()));
    return result;
}

godot::String SumoCalibrator::getTypeID(const godot::String& calibratorID) {
    auto result = libtraci::Calibrator::getTypeID(std::string(calibratorID.utf8().get_data()));
    return godot::String(result.c_str());
}

double SumoCalibrator::getBegin(const godot::String& calibratorID) {
    auto result = libtraci::Calibrator::getBegin(std::string(calibratorID.utf8().get_data()));
    return result;
}

double SumoCalibrator::getEnd(const godot::String& calibratorID) {
    auto result = libtraci::Calibrator::getEnd(std::string(calibratorID.utf8().get_data()));
    return result;
}

godot::String SumoCalibrator::getRouteID(const godot::String& calibratorID) {
    auto result = libtraci::Calibrator::getRouteID(std::string(calibratorID.utf8().get_data()));
    return godot::String(result.c_str());
}

godot::String SumoCalibrator::getRouteProbeID(const godot::String& calibratorID) {
    auto result = libtraci::Calibrator::getRouteProbeID(std::string(calibratorID.utf8().get_data()));
    return godot::String(result.c_str());
}

godot::PackedStringArray SumoCalibrator::getVTypes(const godot::String& calibratorID) {
    auto result = libtraci::Calibrator::getVTypes(std::string(calibratorID.utf8().get_data()));
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoCalibrator::getPassed(const godot::String& calibratorID) {
    auto result = libtraci::Calibrator::getPassed(std::string(calibratorID.utf8().get_data()));
    return result;
}

int SumoCalibrator::getInserted(const godot::String& calibratorID) {
    auto result = libtraci::Calibrator::getInserted(std::string(calibratorID.utf8().get_data()));
    return result;
}

int SumoCalibrator::getRemoved(const godot::String& calibratorID) {
    auto result = libtraci::Calibrator::getRemoved(std::string(calibratorID.utf8().get_data()));
    return result;
}

godot::PackedStringArray SumoCalibrator::getIDList() {
    auto result = libtraci::Calibrator::getIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoCalibrator::getIDCount() {
    auto result = libtraci::Calibrator::getIDCount();
    return result;
}

godot::String SumoCalibrator::getParameter(const godot::String& objectID, const godot::String& param) {
    auto result = libtraci::Calibrator::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
    return godot::String(result.c_str());
}

void SumoCalibrator::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    libtraci::Calibrator::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
}

void SumoCalibrator::unsubscribe(const godot::String& objectID) {
    libtraci::Calibrator::unsubscribe(std::string(objectID.utf8().get_data()));
}

void SumoCalibrator::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    libtraci::Calibrator::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
}

void SumoCalibrator::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    libtraci::Calibrator::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
}

void SumoCalibrator::setFlow(const godot::String& calibratorID, double begin, double end, double vehsPerHour, double speed, const godot::String& typeID, const godot::String& routeID, const godot::String& departLane, const godot::String& departSpeed) {
    libtraci::Calibrator::setFlow(std::string(calibratorID.utf8().get_data()), begin, end, vehsPerHour, speed, std::string(typeID.utf8().get_data()), std::string(routeID.utf8().get_data()), std::string(departLane.utf8().get_data()), std::string(departSpeed.utf8().get_data()));
}

