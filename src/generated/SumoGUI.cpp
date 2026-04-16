#include "SumoGUI.h"
#include "../SumoTypeHelper.h"
#include <libsumo/GUI.h>
#include <libsumo/libtraci.h>

void SumoGUI::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoGUI", godot::D_METHOD("getZoom" , "viewID"), &SumoGUI::getZoom);
    godot::ClassDB::bind_static_method("SumoGUI", godot::D_METHOD("getAngle" , "viewID"), &SumoGUI::getAngle);
    godot::ClassDB::bind_static_method("SumoGUI", godot::D_METHOD("getOffset" , "viewID"), &SumoGUI::getOffset);
    godot::ClassDB::bind_static_method("SumoGUI", godot::D_METHOD("getSchema" , "viewID"), &SumoGUI::getSchema);
    godot::ClassDB::bind_static_method("SumoGUI", godot::D_METHOD("getBoundary" , "viewID"), &SumoGUI::getBoundary);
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
    try {
        auto result = libtraci::GUI::getZoom(std::string(viewID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoGUI::getZoom: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoGUI::getZoom: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoGUI::getZoom: ", e.what());
        return 0.0;
    }
}

double SumoGUI::getAngle(const godot::String& viewID) {
    try {
        auto result = libtraci::GUI::getAngle(std::string(viewID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoGUI::getAngle: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoGUI::getAngle: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoGUI::getAngle: ", e.what());
        return 0.0;
    }
}

godot::Vector3 SumoGUI::getOffset(const godot::String& viewID) {
    try {
        auto result = libtraci::GUI::getOffset(std::string(viewID.utf8().get_data()));
        return godot::Vector3(result.x, result.y, result.z);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoGUI::getOffset: ", e.what());
        return godot::Vector3(0, 0, 0);
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoGUI::getOffset: ", e.what());
        return godot::Vector3(0, 0, 0);
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoGUI::getOffset: ", e.what());
        return godot::Vector3(0, 0, 0);
    }
}

godot::String SumoGUI::getSchema(const godot::String& viewID) {
    try {
        auto result = libtraci::GUI::getSchema(std::string(viewID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoGUI::getSchema: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoGUI::getSchema: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoGUI::getSchema: ", e.what());
        return godot::String();
    }
}

godot::PackedVector3Array SumoGUI::getBoundary(const godot::String& viewID) {
    try {
        auto result = libtraci::GUI::getBoundary(std::string(viewID.utf8().get_data()));
        return [&]() { godot::PackedVector3Array gd_arr; for(const auto& p : result.value) gd_arr.push_back(godot::Vector3(p.x, p.y, p.z)); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoGUI::getBoundary: ", e.what());
        return godot::PackedVector3Array();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoGUI::getBoundary: ", e.what());
        return godot::PackedVector3Array();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoGUI::getBoundary: ", e.what());
        return godot::PackedVector3Array();
    }
}

bool SumoGUI::hasView(const godot::String& viewID) {
    try {
        auto result = libtraci::GUI::hasView(std::string(viewID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoGUI::hasView: ", e.what());
        return false;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoGUI::hasView: ", e.what());
        return false;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoGUI::hasView: ", e.what());
        return false;
    }
}

godot::String SumoGUI::getTrackedVehicle(const godot::String& viewID) {
    try {
        auto result = libtraci::GUI::getTrackedVehicle(std::string(viewID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoGUI::getTrackedVehicle: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoGUI::getTrackedVehicle: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoGUI::getTrackedVehicle: ", e.what());
        return godot::String();
    }
}

bool SumoGUI::isSelected(const godot::String& objID, const godot::String& objType) {
    try {
        auto result = libtraci::GUI::isSelected(std::string(objID.utf8().get_data()), std::string(objType.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoGUI::isSelected: ", e.what());
        return false;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoGUI::isSelected: ", e.what());
        return false;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoGUI::isSelected: ", e.what());
        return false;
    }
}

void SumoGUI::setZoom(const godot::String& viewID, double zoom) {
    try {
        libtraci::GUI::setZoom(std::string(viewID.utf8().get_data()), zoom);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoGUI::setZoom: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoGUI::setZoom: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoGUI::setZoom: ", e.what());
    }
}

void SumoGUI::setAngle(const godot::String& viewID, double angle) {
    try {
        libtraci::GUI::setAngle(std::string(viewID.utf8().get_data()), angle);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoGUI::setAngle: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoGUI::setAngle: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoGUI::setAngle: ", e.what());
    }
}

void SumoGUI::setOffset(const godot::String& viewID, double x, double y) {
    try {
        libtraci::GUI::setOffset(std::string(viewID.utf8().get_data()), x, y);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoGUI::setOffset: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoGUI::setOffset: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoGUI::setOffset: ", e.what());
    }
}

void SumoGUI::setSchema(const godot::String& viewID, const godot::String& schemeName) {
    try {
        libtraci::GUI::setSchema(std::string(viewID.utf8().get_data()), std::string(schemeName.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoGUI::setSchema: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoGUI::setSchema: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoGUI::setSchema: ", e.what());
    }
}

void SumoGUI::setBoundary(const godot::String& viewID, double xmin, double ymin, double xmax, double ymax) {
    try {
        libtraci::GUI::setBoundary(std::string(viewID.utf8().get_data()), xmin, ymin, xmax, ymax);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoGUI::setBoundary: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoGUI::setBoundary: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoGUI::setBoundary: ", e.what());
    }
}

void SumoGUI::trackVehicle(const godot::String& viewID, const godot::String& vehID) {
    try {
        libtraci::GUI::trackVehicle(std::string(viewID.utf8().get_data()), std::string(vehID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoGUI::trackVehicle: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoGUI::trackVehicle: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoGUI::trackVehicle: ", e.what());
    }
}

void SumoGUI::screenshot(const godot::String& viewID, const godot::String& filename, int width, int height) {
    try {
        libtraci::GUI::screenshot(std::string(viewID.utf8().get_data()), std::string(filename.utf8().get_data()), width, height);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoGUI::screenshot: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoGUI::screenshot: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoGUI::screenshot: ", e.what());
    }
}

void SumoGUI::track_1(const godot::String& objID, const godot::String& viewID) {
    try {
        libtraci::GUI::track(std::string(objID.utf8().get_data()), std::string(viewID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoGUI::track: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoGUI::track: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoGUI::track: ", e.what());
    }
}

void SumoGUI::toggleSelection(const godot::String& objID, const godot::String& objType) {
    try {
        libtraci::GUI::toggleSelection(std::string(objID.utf8().get_data()), std::string(objType.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoGUI::toggleSelection: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoGUI::toggleSelection: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoGUI::toggleSelection: ", e.what());
    }
}

void SumoGUI::addView(const godot::String& viewID, const godot::String& schemeName, bool in3D) {
    try {
        libtraci::GUI::addView(std::string(viewID.utf8().get_data()), std::string(schemeName.utf8().get_data()), in3D);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoGUI::addView: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoGUI::addView: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoGUI::addView: ", e.what());
    }
}

void SumoGUI::removeView(const godot::String& viewID) {
    try {
        libtraci::GUI::removeView(std::string(viewID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoGUI::removeView: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoGUI::removeView: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoGUI::removeView: ", e.what());
    }
}

godot::PackedStringArray SumoGUI::getIDList() {
    try {
        auto result = libtraci::GUI::getIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoGUI::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoGUI::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoGUI::getIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoGUI::getIDCount() {
    try {
        auto result = libtraci::GUI::getIDCount();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoGUI::getIDCount: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoGUI::getIDCount: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoGUI::getIDCount: ", e.what());
        return 0;
    }
}

godot::String SumoGUI::getParameter(const godot::String& objectID, const godot::String& param) {
    try {
        auto result = libtraci::GUI::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoGUI::getParameter: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoGUI::getParameter: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoGUI::getParameter: ", e.what());
        return godot::String();
    }
}

void SumoGUI::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    try {
        libtraci::GUI::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoGUI::setParameter: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoGUI::setParameter: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoGUI::setParameter: ", e.what());
    }
}

void SumoGUI::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::GUI::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoGUI::subscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoGUI::subscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoGUI::subscribe: ", e.what());
    }
}

void SumoGUI::unsubscribe(const godot::String& objectID) {
    try {
        libtraci::GUI::unsubscribe(std::string(objectID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoGUI::unsubscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoGUI::unsubscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoGUI::unsubscribe: ", e.what());
    }
}

void SumoGUI::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::GUI::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoGUI::subscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoGUI::subscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoGUI::subscribeContext: ", e.what());
    }
}

void SumoGUI::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    try {
        libtraci::GUI::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoGUI::unsubscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoGUI::unsubscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoGUI::unsubscribeContext: ", e.what());
    }
}

godot::Dictionary SumoGUI::getAllSubscriptionResults() {
    try {
        auto result = libtraci::GUI::getAllSubscriptionResults();
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoGUI::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoGUI::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoGUI::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoGUI::getSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::GUI::getSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoGUI::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoGUI::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoGUI::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoGUI::getAllContextSubscriptionResults() {
    try {
        auto result = libtraci::GUI::getAllContextSubscriptionResults();
        return SumoTypeHelper::to_godot_context_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoGUI::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoGUI::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoGUI::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoGUI::getContextSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::GUI::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoGUI::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoGUI::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoGUI::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

void SumoGUI::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    try {
        libtraci::GUI::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoGUI::subscribeParameterWithKey: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoGUI::subscribeParameterWithKey: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoGUI::subscribeParameterWithKey: ", e.what());
    }
}

