#include "SumoPolygon.h"
#include "../SumoTypeHelper.h"
#include <libsumo/Polygon.h>
#include <libsumo/libtraci.h>

void SumoPolygon::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoPolygon", godot::D_METHOD("getType" , "polygonID"), &SumoPolygon::getType);
    godot::ClassDB::bind_static_method("SumoPolygon", godot::D_METHOD("getShape" , "polygonID"), &SumoPolygon::getShape);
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
    godot::ClassDB::bind_static_method("SumoPolygon", godot::D_METHOD("setShape" , "polygonID", "shape"), &SumoPolygon::setShape);
    godot::ClassDB::bind_static_method("SumoPolygon", godot::D_METHOD("addDynamics" , "polygonID", "trackedObjectID", "timeSpan", "alphaSpan", "looped", "rotate"), &SumoPolygon::addDynamics);
    godot::ClassDB::bind_static_method("SumoPolygon", godot::D_METHOD("remove" , "polygonID", "layer"), &SumoPolygon::remove);
    godot::ClassDB::bind_static_method("SumoPolygon", godot::D_METHOD("setFilled" , "polygonID", "filled"), &SumoPolygon::setFilled);
    godot::ClassDB::bind_static_method("SumoPolygon", godot::D_METHOD("setLineWidth" , "polygonID", "lineWidth"), &SumoPolygon::setLineWidth);
}

godot::String SumoPolygon::getType(const godot::String& polygonID) {
    try {
        auto result = libtraci::Polygon::getType(std::string(polygonID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPolygon::getType: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPolygon::getType: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPolygon::getType: ", e.what());
        return godot::String();
    }
}

godot::PackedVector3Array SumoPolygon::getShape(const godot::String& polygonID) {
    try {
        auto result = libtraci::Polygon::getShape(std::string(polygonID.utf8().get_data()));
        return [&]() { godot::PackedVector3Array gd_arr; for(const auto& p : result.value) gd_arr.push_back(godot::Vector3(p.x, p.y, p.z)); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPolygon::getShape: ", e.what());
        return godot::PackedVector3Array();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPolygon::getShape: ", e.what());
        return godot::PackedVector3Array();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPolygon::getShape: ", e.what());
        return godot::PackedVector3Array();
    }
}

bool SumoPolygon::getFilled(const godot::String& polygonID) {
    try {
        auto result = libtraci::Polygon::getFilled(std::string(polygonID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPolygon::getFilled: ", e.what());
        return false;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPolygon::getFilled: ", e.what());
        return false;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPolygon::getFilled: ", e.what());
        return false;
    }
}

double SumoPolygon::getLineWidth(const godot::String& polygonID) {
    try {
        auto result = libtraci::Polygon::getLineWidth(std::string(polygonID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPolygon::getLineWidth: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPolygon::getLineWidth: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPolygon::getLineWidth: ", e.what());
        return 0.0;
    }
}

godot::PackedStringArray SumoPolygon::getIDList() {
    try {
        auto result = libtraci::Polygon::getIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPolygon::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPolygon::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPolygon::getIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoPolygon::getIDCount() {
    try {
        auto result = libtraci::Polygon::getIDCount();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPolygon::getIDCount: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPolygon::getIDCount: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPolygon::getIDCount: ", e.what());
        return 0;
    }
}

godot::String SumoPolygon::getParameter(const godot::String& objectID, const godot::String& param) {
    try {
        auto result = libtraci::Polygon::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPolygon::getParameter: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPolygon::getParameter: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPolygon::getParameter: ", e.what());
        return godot::String();
    }
}

void SumoPolygon::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    try {
        libtraci::Polygon::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPolygon::setParameter: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPolygon::setParameter: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPolygon::setParameter: ", e.what());
    }
}

void SumoPolygon::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::Polygon::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPolygon::subscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPolygon::subscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPolygon::subscribe: ", e.what());
    }
}

void SumoPolygon::unsubscribe(const godot::String& objectID) {
    try {
        libtraci::Polygon::unsubscribe(std::string(objectID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPolygon::unsubscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPolygon::unsubscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPolygon::unsubscribe: ", e.what());
    }
}

void SumoPolygon::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::Polygon::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPolygon::subscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPolygon::subscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPolygon::subscribeContext: ", e.what());
    }
}

void SumoPolygon::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    try {
        libtraci::Polygon::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPolygon::unsubscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPolygon::unsubscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPolygon::unsubscribeContext: ", e.what());
    }
}

godot::Dictionary SumoPolygon::getAllSubscriptionResults() {
    try {
        auto result = libtraci::Polygon::getAllSubscriptionResults();
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPolygon::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPolygon::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPolygon::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoPolygon::getSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::Polygon::getSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPolygon::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPolygon::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPolygon::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoPolygon::getAllContextSubscriptionResults() {
    try {
        auto result = libtraci::Polygon::getAllContextSubscriptionResults();
        return SumoTypeHelper::to_godot_context_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPolygon::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPolygon::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPolygon::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoPolygon::getContextSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::Polygon::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPolygon::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPolygon::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPolygon::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

void SumoPolygon::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    try {
        libtraci::Polygon::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPolygon::subscribeParameterWithKey: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPolygon::subscribeParameterWithKey: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPolygon::subscribeParameterWithKey: ", e.what());
    }
}

void SumoPolygon::setType(const godot::String& polygonID, const godot::String& polygonType) {
    try {
        libtraci::Polygon::setType(std::string(polygonID.utf8().get_data()), std::string(polygonType.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPolygon::setType: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPolygon::setType: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPolygon::setType: ", e.what());
    }
}

void SumoPolygon::setShape(const godot::String& polygonID, const godot::PackedVector3Array& shape) {
    try {
        libtraci::Polygon::setShape(std::string(polygonID.utf8().get_data()), [&]() { libsumo::TraCIPositionVector c_arr; for(int i=0; i<shape.size(); ++i) { libsumo::TraCIPosition p; p.x=shape[i].x; p.y=shape[i].y; p.z=shape[i].z; c_arr.value.push_back(p); } return c_arr; }());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPolygon::setShape: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPolygon::setShape: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPolygon::setShape: ", e.what());
    }
}

void SumoPolygon::addDynamics(const godot::String& polygonID, const godot::String& trackedObjectID, const godot::PackedFloat64Array& timeSpan, const godot::PackedFloat64Array& alphaSpan, bool looped, bool rotate) {
    try {
        libtraci::Polygon::addDynamics(std::string(polygonID.utf8().get_data()), std::string(trackedObjectID.utf8().get_data()), [&]() { std::vector<double> c_arr; for(int i=0; i<timeSpan.size(); ++i) c_arr.push_back(timeSpan[i]); return c_arr; }(), [&]() { std::vector<double> c_arr; for(int i=0; i<alphaSpan.size(); ++i) c_arr.push_back(alphaSpan[i]); return c_arr; }(), looped, rotate);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPolygon::addDynamics: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPolygon::addDynamics: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPolygon::addDynamics: ", e.what());
    }
}

void SumoPolygon::remove(const godot::String& polygonID, int layer) {
    try {
        libtraci::Polygon::remove(std::string(polygonID.utf8().get_data()), layer);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPolygon::remove: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPolygon::remove: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPolygon::remove: ", e.what());
    }
}

void SumoPolygon::setFilled(const godot::String& polygonID, bool filled) {
    try {
        libtraci::Polygon::setFilled(std::string(polygonID.utf8().get_data()), filled);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPolygon::setFilled: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPolygon::setFilled: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPolygon::setFilled: ", e.what());
    }
}

void SumoPolygon::setLineWidth(const godot::String& polygonID, double lineWidth) {
    try {
        libtraci::Polygon::setLineWidth(std::string(polygonID.utf8().get_data()), lineWidth);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPolygon::setLineWidth: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPolygon::setLineWidth: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPolygon::setLineWidth: ", e.what());
    }
}

