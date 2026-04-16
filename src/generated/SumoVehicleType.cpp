#include "SumoVehicleType.h"
#include "../SumoTypeHelper.h"
#include <libsumo/VehicleType.h>
#include <libsumo/libtraci.h>

void SumoVehicleType::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getLength" , "typeID"), &SumoVehicleType::getLength);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getMaxSpeed" , "typeID"), &SumoVehicleType::getMaxSpeed);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getVehicleClass" , "typeID"), &SumoVehicleType::getVehicleClass);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getSpeedFactor" , "typeID"), &SumoVehicleType::getSpeedFactor);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getAccel" , "typeID"), &SumoVehicleType::getAccel);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getDecel" , "typeID"), &SumoVehicleType::getDecel);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getEmergencyDecel" , "typeID"), &SumoVehicleType::getEmergencyDecel);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getApparentDecel" , "typeID"), &SumoVehicleType::getApparentDecel);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getImperfection" , "typeID"), &SumoVehicleType::getImperfection);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getTau" , "typeID"), &SumoVehicleType::getTau);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getEmissionClass" , "typeID"), &SumoVehicleType::getEmissionClass);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getShapeClass" , "typeID"), &SumoVehicleType::getShapeClass);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getMinGap" , "typeID"), &SumoVehicleType::getMinGap);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getWidth" , "typeID"), &SumoVehicleType::getWidth);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getHeight" , "typeID"), &SumoVehicleType::getHeight);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getMass" , "typeID"), &SumoVehicleType::getMass);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getMinGapLat" , "typeID"), &SumoVehicleType::getMinGapLat);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getMaxSpeedLat" , "typeID"), &SumoVehicleType::getMaxSpeedLat);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getLateralAlignment" , "typeID"), &SumoVehicleType::getLateralAlignment);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getPersonCapacity" , "typeID"), &SumoVehicleType::getPersonCapacity);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getActionStepLength" , "typeID"), &SumoVehicleType::getActionStepLength);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getSpeedDeviation" , "typeID"), &SumoVehicleType::getSpeedDeviation);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getBoardingDuration" , "typeID"), &SumoVehicleType::getBoardingDuration);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getImpatience" , "typeID"), &SumoVehicleType::getImpatience);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getIDList" ), &SumoVehicleType::getIDList);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getIDCount" ), &SumoVehicleType::getIDCount);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoVehicleType::getParameter);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoVehicleType::setParameter);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setLength" , "typeID", "length"), &SumoVehicleType::setLength);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setMaxSpeed" , "typeID", "speed"), &SumoVehicleType::setMaxSpeed);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setVehicleClass" , "typeID", "clazz"), &SumoVehicleType::setVehicleClass);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setSpeedFactor" , "typeID", "factor"), &SumoVehicleType::setSpeedFactor);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setAccel" , "typeID", "accel"), &SumoVehicleType::setAccel);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setDecel" , "typeID", "decel"), &SumoVehicleType::setDecel);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setEmergencyDecel" , "typeID", "decel"), &SumoVehicleType::setEmergencyDecel);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setApparentDecel" , "typeID", "decel"), &SumoVehicleType::setApparentDecel);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setImperfection" , "typeID", "imperfection"), &SumoVehicleType::setImperfection);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setTau" , "typeID", "tau"), &SumoVehicleType::setTau);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setEmissionClass" , "typeID", "clazz"), &SumoVehicleType::setEmissionClass);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setShapeClass" , "typeID", "shapeClass"), &SumoVehicleType::setShapeClass);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setWidth" , "typeID", "width"), &SumoVehicleType::setWidth);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setHeight" , "typeID", "height"), &SumoVehicleType::setHeight);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setMass" , "typeID", "mass"), &SumoVehicleType::setMass);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setMinGap" , "typeID", "minGap"), &SumoVehicleType::setMinGap);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setMinGapLat" , "typeID", "minGapLat"), &SumoVehicleType::setMinGapLat);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setMaxSpeedLat" , "typeID", "speed"), &SumoVehicleType::setMaxSpeedLat);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setLateralAlignment" , "typeID", "latAlignment"), &SumoVehicleType::setLateralAlignment);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setActionStepLength" , "typeID", "actionStepLength", "resetActionOffset"), &SumoVehicleType::setActionStepLength);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setBoardingDuration" , "typeID", "boardingDuration"), &SumoVehicleType::setBoardingDuration);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setImpatience" , "typeID", "impatience"), &SumoVehicleType::setImpatience);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("copy" , "origTypeID", "newTypeID"), &SumoVehicleType::copy);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setSpeedDeviation" , "typeID", "deviation"), &SumoVehicleType::setSpeedDeviation);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getScale" , "typeID"), &SumoVehicleType::getScale);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setScale" , "typeID", "value"), &SumoVehicleType::setScale);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoVehicleType::subscribe);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("unsubscribe" , "objectID"), &SumoVehicleType::unsubscribe);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoVehicleType::subscribeContext);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoVehicleType::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getAllSubscriptionResults" ), &SumoVehicleType::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoVehicleType::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoVehicleType::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoVehicleType::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoVehicleType::subscribeParameterWithKey);
}

double SumoVehicleType::getLength(const godot::String& typeID) {
    auto result = libtraci::VehicleType::getLength(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoVehicleType::getMaxSpeed(const godot::String& typeID) {
    auto result = libtraci::VehicleType::getMaxSpeed(std::string(typeID.utf8().get_data()));
    return result;
}

godot::String SumoVehicleType::getVehicleClass(const godot::String& typeID) {
    auto result = libtraci::VehicleType::getVehicleClass(std::string(typeID.utf8().get_data()));
    return godot::String(result.c_str());
}

double SumoVehicleType::getSpeedFactor(const godot::String& typeID) {
    auto result = libtraci::VehicleType::getSpeedFactor(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoVehicleType::getAccel(const godot::String& typeID) {
    auto result = libtraci::VehicleType::getAccel(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoVehicleType::getDecel(const godot::String& typeID) {
    auto result = libtraci::VehicleType::getDecel(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoVehicleType::getEmergencyDecel(const godot::String& typeID) {
    auto result = libtraci::VehicleType::getEmergencyDecel(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoVehicleType::getApparentDecel(const godot::String& typeID) {
    auto result = libtraci::VehicleType::getApparentDecel(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoVehicleType::getImperfection(const godot::String& typeID) {
    auto result = libtraci::VehicleType::getImperfection(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoVehicleType::getTau(const godot::String& typeID) {
    auto result = libtraci::VehicleType::getTau(std::string(typeID.utf8().get_data()));
    return result;
}

godot::String SumoVehicleType::getEmissionClass(const godot::String& typeID) {
    auto result = libtraci::VehicleType::getEmissionClass(std::string(typeID.utf8().get_data()));
    return godot::String(result.c_str());
}

godot::String SumoVehicleType::getShapeClass(const godot::String& typeID) {
    auto result = libtraci::VehicleType::getShapeClass(std::string(typeID.utf8().get_data()));
    return godot::String(result.c_str());
}

double SumoVehicleType::getMinGap(const godot::String& typeID) {
    auto result = libtraci::VehicleType::getMinGap(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoVehicleType::getWidth(const godot::String& typeID) {
    auto result = libtraci::VehicleType::getWidth(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoVehicleType::getHeight(const godot::String& typeID) {
    auto result = libtraci::VehicleType::getHeight(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoVehicleType::getMass(const godot::String& typeID) {
    auto result = libtraci::VehicleType::getMass(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoVehicleType::getMinGapLat(const godot::String& typeID) {
    auto result = libtraci::VehicleType::getMinGapLat(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoVehicleType::getMaxSpeedLat(const godot::String& typeID) {
    auto result = libtraci::VehicleType::getMaxSpeedLat(std::string(typeID.utf8().get_data()));
    return result;
}

godot::String SumoVehicleType::getLateralAlignment(const godot::String& typeID) {
    auto result = libtraci::VehicleType::getLateralAlignment(std::string(typeID.utf8().get_data()));
    return godot::String(result.c_str());
}

int SumoVehicleType::getPersonCapacity(const godot::String& typeID) {
    auto result = libtraci::VehicleType::getPersonCapacity(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoVehicleType::getActionStepLength(const godot::String& typeID) {
    auto result = libtraci::VehicleType::getActionStepLength(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoVehicleType::getSpeedDeviation(const godot::String& typeID) {
    auto result = libtraci::VehicleType::getSpeedDeviation(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoVehicleType::getBoardingDuration(const godot::String& typeID) {
    auto result = libtraci::VehicleType::getBoardingDuration(std::string(typeID.utf8().get_data()));
    return result;
}

double SumoVehicleType::getImpatience(const godot::String& typeID) {
    auto result = libtraci::VehicleType::getImpatience(std::string(typeID.utf8().get_data()));
    return result;
}

godot::PackedStringArray SumoVehicleType::getIDList() {
    auto result = libtraci::VehicleType::getIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoVehicleType::getIDCount() {
    auto result = libtraci::VehicleType::getIDCount();
    return result;
}

godot::String SumoVehicleType::getParameter(const godot::String& objectID, const godot::String& param) {
    auto result = libtraci::VehicleType::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
    return godot::String(result.c_str());
}

void SumoVehicleType::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    libtraci::VehicleType::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
}

void SumoVehicleType::setLength(const godot::String& typeID, double length) {
    libtraci::VehicleType::setLength(std::string(typeID.utf8().get_data()), length);
}

void SumoVehicleType::setMaxSpeed(const godot::String& typeID, double speed) {
    libtraci::VehicleType::setMaxSpeed(std::string(typeID.utf8().get_data()), speed);
}

void SumoVehicleType::setVehicleClass(const godot::String& typeID, const godot::String& clazz) {
    libtraci::VehicleType::setVehicleClass(std::string(typeID.utf8().get_data()), std::string(clazz.utf8().get_data()));
}

void SumoVehicleType::setSpeedFactor(const godot::String& typeID, double factor) {
    libtraci::VehicleType::setSpeedFactor(std::string(typeID.utf8().get_data()), factor);
}

void SumoVehicleType::setAccel(const godot::String& typeID, double accel) {
    libtraci::VehicleType::setAccel(std::string(typeID.utf8().get_data()), accel);
}

void SumoVehicleType::setDecel(const godot::String& typeID, double decel) {
    libtraci::VehicleType::setDecel(std::string(typeID.utf8().get_data()), decel);
}

void SumoVehicleType::setEmergencyDecel(const godot::String& typeID, double decel) {
    libtraci::VehicleType::setEmergencyDecel(std::string(typeID.utf8().get_data()), decel);
}

void SumoVehicleType::setApparentDecel(const godot::String& typeID, double decel) {
    libtraci::VehicleType::setApparentDecel(std::string(typeID.utf8().get_data()), decel);
}

void SumoVehicleType::setImperfection(const godot::String& typeID, double imperfection) {
    libtraci::VehicleType::setImperfection(std::string(typeID.utf8().get_data()), imperfection);
}

void SumoVehicleType::setTau(const godot::String& typeID, double tau) {
    libtraci::VehicleType::setTau(std::string(typeID.utf8().get_data()), tau);
}

void SumoVehicleType::setEmissionClass(const godot::String& typeID, const godot::String& clazz) {
    libtraci::VehicleType::setEmissionClass(std::string(typeID.utf8().get_data()), std::string(clazz.utf8().get_data()));
}

void SumoVehicleType::setShapeClass(const godot::String& typeID, const godot::String& shapeClass) {
    libtraci::VehicleType::setShapeClass(std::string(typeID.utf8().get_data()), std::string(shapeClass.utf8().get_data()));
}

void SumoVehicleType::setWidth(const godot::String& typeID, double width) {
    libtraci::VehicleType::setWidth(std::string(typeID.utf8().get_data()), width);
}

void SumoVehicleType::setHeight(const godot::String& typeID, double height) {
    libtraci::VehicleType::setHeight(std::string(typeID.utf8().get_data()), height);
}

void SumoVehicleType::setMass(const godot::String& typeID, double mass) {
    libtraci::VehicleType::setMass(std::string(typeID.utf8().get_data()), mass);
}

void SumoVehicleType::setMinGap(const godot::String& typeID, double minGap) {
    libtraci::VehicleType::setMinGap(std::string(typeID.utf8().get_data()), minGap);
}

void SumoVehicleType::setMinGapLat(const godot::String& typeID, double minGapLat) {
    libtraci::VehicleType::setMinGapLat(std::string(typeID.utf8().get_data()), minGapLat);
}

void SumoVehicleType::setMaxSpeedLat(const godot::String& typeID, double speed) {
    libtraci::VehicleType::setMaxSpeedLat(std::string(typeID.utf8().get_data()), speed);
}

void SumoVehicleType::setLateralAlignment(const godot::String& typeID, const godot::String& latAlignment) {
    libtraci::VehicleType::setLateralAlignment(std::string(typeID.utf8().get_data()), std::string(latAlignment.utf8().get_data()));
}

void SumoVehicleType::setActionStepLength(const godot::String& typeID, double actionStepLength, bool resetActionOffset) {
    libtraci::VehicleType::setActionStepLength(std::string(typeID.utf8().get_data()), actionStepLength, resetActionOffset);
}

void SumoVehicleType::setBoardingDuration(const godot::String& typeID, double boardingDuration) {
    libtraci::VehicleType::setBoardingDuration(std::string(typeID.utf8().get_data()), boardingDuration);
}

void SumoVehicleType::setImpatience(const godot::String& typeID, double impatience) {
    libtraci::VehicleType::setImpatience(std::string(typeID.utf8().get_data()), impatience);
}

void SumoVehicleType::copy(const godot::String& origTypeID, const godot::String& newTypeID) {
    libtraci::VehicleType::copy(std::string(origTypeID.utf8().get_data()), std::string(newTypeID.utf8().get_data()));
}

void SumoVehicleType::setSpeedDeviation(const godot::String& typeID, double deviation) {
    libtraci::VehicleType::setSpeedDeviation(std::string(typeID.utf8().get_data()), deviation);
}

double SumoVehicleType::getScale(const godot::String& typeID) {
    auto result = libtraci::VehicleType::getScale(std::string(typeID.utf8().get_data()));
    return result;
}

void SumoVehicleType::setScale(const godot::String& typeID, double value) {
    libtraci::VehicleType::setScale(std::string(typeID.utf8().get_data()), value);
}

void SumoVehicleType::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::VehicleType::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoVehicleType::unsubscribe(const godot::String& objectID) {
    libtraci::VehicleType::unsubscribe(std::string(objectID.utf8().get_data()));
}

void SumoVehicleType::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::VehicleType::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoVehicleType::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    libtraci::VehicleType::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
}

godot::Dictionary SumoVehicleType::getAllSubscriptionResults() {
    auto result = libtraci::VehicleType::getAllSubscriptionResults();
    return SumoTypeHelper::to_godot_subscriptions(result);
}

godot::Dictionary SumoVehicleType::getSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::VehicleType::getSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot(result);
}

godot::Dictionary SumoVehicleType::getAllContextSubscriptionResults() {
    auto result = libtraci::VehicleType::getAllContextSubscriptionResults();
    return SumoTypeHelper::to_godot_context_subscriptions(result);
}

godot::Dictionary SumoVehicleType::getContextSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::VehicleType::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot_subscriptions(result);
}

void SumoVehicleType::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    libtraci::VehicleType::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
}

