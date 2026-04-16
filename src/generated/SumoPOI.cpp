#include "SumoPOI.h"
#include "../SumoTypeHelper.h"
#include <libsumo/POI.h>
#include <libsumo/libtraci.h>

void SumoPOI::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("getType" , "poiID"), &SumoPOI::getType);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("getPosition" , "poiID", "includeZ"), &SumoPOI::getPosition);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("getWidth" , "poiID"), &SumoPOI::getWidth);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("getHeight" , "poiID"), &SumoPOI::getHeight);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("getAngle" , "poiID"), &SumoPOI::getAngle);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("getImageFile" , "poiID"), &SumoPOI::getImageFile);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("getIDList" ), &SumoPOI::getIDList);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("getIDCount" ), &SumoPOI::getIDCount);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoPOI::getParameter);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoPOI::setParameter);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoPOI::subscribe);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("unsubscribe" , "objectID"), &SumoPOI::unsubscribe);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoPOI::subscribeContext);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoPOI::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("getAllSubscriptionResults" ), &SumoPOI::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoPOI::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoPOI::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoPOI::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoPOI::subscribeParameterWithKey);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("setType" , "poiID", "poiType"), &SumoPOI::setType);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("setPosition" , "poiID", "x", "y"), &SumoPOI::setPosition);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("setWidth" , "poiID", "width"), &SumoPOI::setWidth);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("setHeight" , "poiID", "height"), &SumoPOI::setHeight);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("setAngle" , "poiID", "angle"), &SumoPOI::setAngle);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("setImageFile" , "poiID", "imageFile"), &SumoPOI::setImageFile);
    godot::ClassDB::bind_static_method("SumoPOI", godot::D_METHOD("remove" , "poiID", "layer"), &SumoPOI::remove);
}

godot::String SumoPOI::getType(const godot::String& poiID) {
    try {
        auto result = libtraci::POI::getType(std::string(poiID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPOI::getType: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPOI::getType: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPOI::getType: ", e.what());
        return godot::String();
    }
}

godot::Vector3 SumoPOI::getPosition(const godot::String& poiID, bool includeZ) {
    try {
        auto result = libtraci::POI::getPosition(std::string(poiID.utf8().get_data()), includeZ);
        return godot::Vector3(result.x, result.y, result.z);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPOI::getPosition: ", e.what());
        return godot::Vector3(0, 0, 0);
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPOI::getPosition: ", e.what());
        return godot::Vector3(0, 0, 0);
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPOI::getPosition: ", e.what());
        return godot::Vector3(0, 0, 0);
    }
}

double SumoPOI::getWidth(const godot::String& poiID) {
    try {
        auto result = libtraci::POI::getWidth(std::string(poiID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPOI::getWidth: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPOI::getWidth: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPOI::getWidth: ", e.what());
        return 0.0;
    }
}

double SumoPOI::getHeight(const godot::String& poiID) {
    try {
        auto result = libtraci::POI::getHeight(std::string(poiID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPOI::getHeight: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPOI::getHeight: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPOI::getHeight: ", e.what());
        return 0.0;
    }
}

double SumoPOI::getAngle(const godot::String& poiID) {
    try {
        auto result = libtraci::POI::getAngle(std::string(poiID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPOI::getAngle: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPOI::getAngle: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPOI::getAngle: ", e.what());
        return 0.0;
    }
}

godot::String SumoPOI::getImageFile(const godot::String& poiID) {
    try {
        auto result = libtraci::POI::getImageFile(std::string(poiID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPOI::getImageFile: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPOI::getImageFile: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPOI::getImageFile: ", e.what());
        return godot::String();
    }
}

godot::PackedStringArray SumoPOI::getIDList() {
    try {
        auto result = libtraci::POI::getIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPOI::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPOI::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPOI::getIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoPOI::getIDCount() {
    try {
        auto result = libtraci::POI::getIDCount();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPOI::getIDCount: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPOI::getIDCount: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPOI::getIDCount: ", e.what());
        return 0;
    }
}

godot::String SumoPOI::getParameter(const godot::String& objectID, const godot::String& param) {
    try {
        auto result = libtraci::POI::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPOI::getParameter: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPOI::getParameter: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPOI::getParameter: ", e.what());
        return godot::String();
    }
}

void SumoPOI::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    try {
        libtraci::POI::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPOI::setParameter: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPOI::setParameter: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPOI::setParameter: ", e.what());
    }
}

void SumoPOI::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::POI::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPOI::subscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPOI::subscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPOI::subscribe: ", e.what());
    }
}

void SumoPOI::unsubscribe(const godot::String& objectID) {
    try {
        libtraci::POI::unsubscribe(std::string(objectID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPOI::unsubscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPOI::unsubscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPOI::unsubscribe: ", e.what());
    }
}

void SumoPOI::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::POI::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPOI::subscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPOI::subscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPOI::subscribeContext: ", e.what());
    }
}

void SumoPOI::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    try {
        libtraci::POI::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPOI::unsubscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPOI::unsubscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPOI::unsubscribeContext: ", e.what());
    }
}

godot::Dictionary SumoPOI::getAllSubscriptionResults() {
    try {
        auto result = libtraci::POI::getAllSubscriptionResults();
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPOI::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPOI::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPOI::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoPOI::getSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::POI::getSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPOI::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPOI::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPOI::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoPOI::getAllContextSubscriptionResults() {
    try {
        auto result = libtraci::POI::getAllContextSubscriptionResults();
        return SumoTypeHelper::to_godot_context_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPOI::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPOI::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPOI::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoPOI::getContextSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::POI::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPOI::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPOI::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPOI::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

void SumoPOI::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    try {
        libtraci::POI::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPOI::subscribeParameterWithKey: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPOI::subscribeParameterWithKey: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPOI::subscribeParameterWithKey: ", e.what());
    }
}

void SumoPOI::setType(const godot::String& poiID, const godot::String& poiType) {
    try {
        libtraci::POI::setType(std::string(poiID.utf8().get_data()), std::string(poiType.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPOI::setType: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPOI::setType: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPOI::setType: ", e.what());
    }
}

void SumoPOI::setPosition(const godot::String& poiID, double x, double y) {
    try {
        libtraci::POI::setPosition(std::string(poiID.utf8().get_data()), x, y);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPOI::setPosition: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPOI::setPosition: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPOI::setPosition: ", e.what());
    }
}

void SumoPOI::setWidth(const godot::String& poiID, double width) {
    try {
        libtraci::POI::setWidth(std::string(poiID.utf8().get_data()), width);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPOI::setWidth: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPOI::setWidth: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPOI::setWidth: ", e.what());
    }
}

void SumoPOI::setHeight(const godot::String& poiID, double height) {
    try {
        libtraci::POI::setHeight(std::string(poiID.utf8().get_data()), height);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPOI::setHeight: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPOI::setHeight: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPOI::setHeight: ", e.what());
    }
}

void SumoPOI::setAngle(const godot::String& poiID, double angle) {
    try {
        libtraci::POI::setAngle(std::string(poiID.utf8().get_data()), angle);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPOI::setAngle: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPOI::setAngle: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPOI::setAngle: ", e.what());
    }
}

void SumoPOI::setImageFile(const godot::String& poiID, const godot::String& imageFile) {
    try {
        libtraci::POI::setImageFile(std::string(poiID.utf8().get_data()), std::string(imageFile.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPOI::setImageFile: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPOI::setImageFile: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPOI::setImageFile: ", e.what());
    }
}

bool SumoPOI::remove(const godot::String& poiID, int layer) {
    try {
        auto result = libtraci::POI::remove(std::string(poiID.utf8().get_data()), layer);
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoPOI::remove: ", e.what());
        return false;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoPOI::remove: ", e.what());
        return false;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoPOI::remove: ", e.what());
        return false;
    }
}

