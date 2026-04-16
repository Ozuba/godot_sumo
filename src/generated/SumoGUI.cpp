#include "SumoGUI.h"
#include "../SumoTypeHelper.h"
#include <libsumo/GUI.h>
#include <libsumo/libtraci.h>

void SumoGUI::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoGUI", godot::D_METHOD("getZoom" , "viewID"), &SumoGUI::getZoom);
    godot::ClassDB::bind_static_method("SumoGUI", godot::D_METHOD("getAngle" , "viewID"), &SumoGUI::getAngle);
    godot::ClassDB::bind_static_method("SumoGUI", godot::D_METHOD("getOffset" , "viewID"), &SumoGUI::getOffset);
    godot::ClassDB::bind_static_method("SumoGUI", godot::D_METHOD("getSchema" , "viewID"), &SumoGUI::getSchema);
    godot::ClassDB::bind_static_method("SumoGUI", godot::D_METHOD("hasView" , "viewID"), &SumoGUI::hasView);
    godot::ClassDB::bind_static_method("SumoGUI", godot::D_METHOD("getTrackedVehicle" , "viewID"), &SumoGUI::getTrackedVehicle);
    godot::ClassDB::bind_static_method("SumoGUI", godot::D_METHOD("isSelected" , "objID", "objType"), &SumoGUI::isSelected);
    godot::ClassDB::bind_static_method("SumoGUI", godot::D_METHOD("setZoom" , "viewID", "zoom"), &SumoGUI::setZoom);
    godot::ClassDB::bind_static_method("SumoGUI", godot::D_METHOD("setAngle" , "viewID", "angle"), &SumoGUI::setAngle);
    godot::ClassDB::bind_static_method("SumoGUI", godot::D_METHOD("setOffset" , "viewID", "x", "y"), &SumoGUI::setOffset);
    godot::ClassDB::bind_static_method("SumoGUI", godot::D_METHOD("setSchema" , "viewID", "schemeName"), &SumoGUI::setSchema);
    godot::ClassDB::bind_static_method("SumoGUI", godot::D_METHOD("setBoundary" , "viewID", "xmin", "ymin", "xmax", "ymax"), &SumoGUI::setBoundary);
    godot::ClassDB::bind_static_method("SumoGUI", godot::D_METHOD("trackVehicle" , "viewID", "vehID"), &SumoGUI::trackVehicle);
    godot::ClassDB::bind_static_method("SumoGUI", godot::D_METHOD("screenshot" , "viewID", "filename", "width", "height"), &SumoGUI::screenshot);
    godot::ClassDB::bind_static_method("SumoGUI", godot::D_METHOD("track_1" , "objID", "viewID"), &SumoGUI::track_1);
    godot::ClassDB::bind_static_method("SumoGUI", godot::D_METHOD("toggleSelection" , "objID", "objType"), &SumoGUI::toggleSelection);
    godot::ClassDB::bind_static_method("SumoGUI", godot::D_METHOD("addView" , "viewID", "schemeName", "in3D"), &SumoGUI::addView);
    godot::ClassDB::bind_static_method("SumoGUI", godot::D_METHOD("removeView" , "viewID"), &SumoGUI::removeView);
    godot::ClassDB::bind_static_method("SumoGUI", godot::D_METHOD("getIDList" ), &SumoGUI::getIDList);
    godot::ClassDB::bind_static_method("SumoGUI", godot::D_METHOD("getIDCount" ), &SumoGUI::getIDCount);
    godot::ClassDB::bind_static_method("SumoGUI", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoGUI::getParameter);
    godot::ClassDB::bind_static_method("SumoGUI", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoGUI::setParameter);
    godot::ClassDB::bind_static_method("SumoGUI", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoGUI::subscribe);
    godot::ClassDB::bind_static_method("SumoGUI", godot::D_METHOD("unsubscribe" , "objectID"), &SumoGUI::unsubscribe);
    godot::ClassDB::bind_static_method("SumoGUI", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoGUI::subscribeContext);
    godot::ClassDB::bind_static_method("SumoGUI", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoGUI::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoGUI", godot::D_METHOD("getAllSubscriptionResults" ), &SumoGUI::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoGUI", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoGUI::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoGUI", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoGUI::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoGUI", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoGUI::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoGUI", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoGUI::subscribeParameterWithKey);
}

double SumoGUI::getZoom(const godot::String& viewID) {
    auto result = libtraci::GUI::getZoom(std::string(viewID.utf8().get_data()));
    return result;
}

double SumoGUI::getAngle(const godot::String& viewID) {
    auto result = libtraci::GUI::getAngle(std::string(viewID.utf8().get_data()));
    return result;
}

godot::Vector3 SumoGUI::getOffset(const godot::String& viewID) {
    auto result = libtraci::GUI::getOffset(std::string(viewID.utf8().get_data()));
    return godot::Vector3(result.x, result.y, result.z);
}

godot::String SumoGUI::getSchema(const godot::String& viewID) {
    auto result = libtraci::GUI::getSchema(std::string(viewID.utf8().get_data()));
    return godot::String(result.c_str());
}

bool SumoGUI::hasView(const godot::String& viewID) {
    auto result = libtraci::GUI::hasView(std::string(viewID.utf8().get_data()));
    return result;
}

godot::String SumoGUI::getTrackedVehicle(const godot::String& viewID) {
    auto result = libtraci::GUI::getTrackedVehicle(std::string(viewID.utf8().get_data()));
    return godot::String(result.c_str());
}

bool SumoGUI::isSelected(const godot::String& objID, const godot::String& objType) {
    auto result = libtraci::GUI::isSelected(std::string(objID.utf8().get_data()), std::string(objType.utf8().get_data()));
    return result;
}

void SumoGUI::setZoom(const godot::String& viewID, double zoom) {
    libtraci::GUI::setZoom(std::string(viewID.utf8().get_data()), zoom);
}

void SumoGUI::setAngle(const godot::String& viewID, double angle) {
    libtraci::GUI::setAngle(std::string(viewID.utf8().get_data()), angle);
}

void SumoGUI::setOffset(const godot::String& viewID, double x, double y) {
    libtraci::GUI::setOffset(std::string(viewID.utf8().get_data()), x, y);
}

void SumoGUI::setSchema(const godot::String& viewID, const godot::String& schemeName) {
    libtraci::GUI::setSchema(std::string(viewID.utf8().get_data()), std::string(schemeName.utf8().get_data()));
}

void SumoGUI::setBoundary(const godot::String& viewID, double xmin, double ymin, double xmax, double ymax) {
    libtraci::GUI::setBoundary(std::string(viewID.utf8().get_data()), xmin, ymin, xmax, ymax);
}

void SumoGUI::trackVehicle(const godot::String& viewID, const godot::String& vehID) {
    libtraci::GUI::trackVehicle(std::string(viewID.utf8().get_data()), std::string(vehID.utf8().get_data()));
}

void SumoGUI::screenshot(const godot::String& viewID, const godot::String& filename, int width, int height) {
    libtraci::GUI::screenshot(std::string(viewID.utf8().get_data()), std::string(filename.utf8().get_data()), width, height);
}

void SumoGUI::track_1(const godot::String& objID, const godot::String& viewID) {
    libtraci::GUI::track(std::string(objID.utf8().get_data()), std::string(viewID.utf8().get_data()));
}

void SumoGUI::toggleSelection(const godot::String& objID, const godot::String& objType) {
    libtraci::GUI::toggleSelection(std::string(objID.utf8().get_data()), std::string(objType.utf8().get_data()));
}

void SumoGUI::addView(const godot::String& viewID, const godot::String& schemeName, bool in3D) {
    libtraci::GUI::addView(std::string(viewID.utf8().get_data()), std::string(schemeName.utf8().get_data()), in3D);
}

void SumoGUI::removeView(const godot::String& viewID) {
    libtraci::GUI::removeView(std::string(viewID.utf8().get_data()));
}

godot::PackedStringArray SumoGUI::getIDList() {
    auto result = libtraci::GUI::getIDList();
    return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
}

int SumoGUI::getIDCount() {
    auto result = libtraci::GUI::getIDCount();
    return result;
}

godot::String SumoGUI::getParameter(const godot::String& objectID, const godot::String& param) {
    auto result = libtraci::GUI::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
    return godot::String(result.c_str());
}

void SumoGUI::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    libtraci::GUI::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
}

void SumoGUI::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::GUI::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoGUI::unsubscribe(const godot::String& objectID) {
    libtraci::GUI::unsubscribe(std::string(objectID.utf8().get_data()));
}

void SumoGUI::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    libtraci::GUI::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
}

void SumoGUI::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    libtraci::GUI::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
}

godot::Dictionary SumoGUI::getAllSubscriptionResults() {
    auto result = libtraci::GUI::getAllSubscriptionResults();
    return SumoTypeHelper::to_godot_subscriptions(result);
}

godot::Dictionary SumoGUI::getSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::GUI::getSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot(result);
}

godot::Dictionary SumoGUI::getAllContextSubscriptionResults() {
    auto result = libtraci::GUI::getAllContextSubscriptionResults();
    return SumoTypeHelper::to_godot_context_subscriptions(result);
}

godot::Dictionary SumoGUI::getContextSubscriptionResults(const godot::String& objectID) {
    auto result = libtraci::GUI::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
    return SumoTypeHelper::to_godot_subscriptions(result);
}

void SumoGUI::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    libtraci::GUI::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
}

