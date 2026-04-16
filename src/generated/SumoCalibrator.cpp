#include "SumoCalibrator.h"
#include "../SumoTypeHelper.h"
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
    godot::ClassDB::bind_static_method("SumoCalibrator", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoCalibrator::subscribe);
    godot::ClassDB::bind_static_method("SumoCalibrator", godot::D_METHOD("unsubscribe" , "objectID"), &SumoCalibrator::unsubscribe);
    godot::ClassDB::bind_static_method("SumoCalibrator", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoCalibrator::subscribeContext);
    godot::ClassDB::bind_static_method("SumoCalibrator", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoCalibrator::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoCalibrator", godot::D_METHOD("getAllSubscriptionResults" ), &SumoCalibrator::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoCalibrator", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoCalibrator::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoCalibrator", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoCalibrator::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoCalibrator", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoCalibrator::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoCalibrator", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoCalibrator::subscribeParameterWithKey);
    godot::ClassDB::bind_static_method("SumoCalibrator", godot::D_METHOD("setFlow" , "calibratorID", "begin", "end", "vehsPerHour", "speed", "typeID", "routeID", "departLane", "departSpeed"), &SumoCalibrator::setFlow);
}

godot::String SumoCalibrator::getEdgeID(const godot::String& calibratorID) {
    try {
        auto result = libtraci::Calibrator::getEdgeID(std::string(calibratorID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoCalibrator::getEdgeID: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoCalibrator::getEdgeID: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoCalibrator::getEdgeID: ", e.what());
        return godot::String();
    }
}

godot::String SumoCalibrator::getLaneID(const godot::String& calibratorID) {
    try {
        auto result = libtraci::Calibrator::getLaneID(std::string(calibratorID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoCalibrator::getLaneID: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoCalibrator::getLaneID: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoCalibrator::getLaneID: ", e.what());
        return godot::String();
    }
}

double SumoCalibrator::getVehsPerHour(const godot::String& calibratorID) {
    try {
        auto result = libtraci::Calibrator::getVehsPerHour(std::string(calibratorID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoCalibrator::getVehsPerHour: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoCalibrator::getVehsPerHour: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoCalibrator::getVehsPerHour: ", e.what());
        return 0.0;
    }
}

double SumoCalibrator::getSpeed(const godot::String& calibratorID) {
    try {
        auto result = libtraci::Calibrator::getSpeed(std::string(calibratorID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoCalibrator::getSpeed: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoCalibrator::getSpeed: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoCalibrator::getSpeed: ", e.what());
        return 0.0;
    }
}

godot::String SumoCalibrator::getTypeID(const godot::String& calibratorID) {
    try {
        auto result = libtraci::Calibrator::getTypeID(std::string(calibratorID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoCalibrator::getTypeID: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoCalibrator::getTypeID: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoCalibrator::getTypeID: ", e.what());
        return godot::String();
    }
}

double SumoCalibrator::getBegin(const godot::String& calibratorID) {
    try {
        auto result = libtraci::Calibrator::getBegin(std::string(calibratorID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoCalibrator::getBegin: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoCalibrator::getBegin: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoCalibrator::getBegin: ", e.what());
        return 0.0;
    }
}

double SumoCalibrator::getEnd(const godot::String& calibratorID) {
    try {
        auto result = libtraci::Calibrator::getEnd(std::string(calibratorID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoCalibrator::getEnd: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoCalibrator::getEnd: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoCalibrator::getEnd: ", e.what());
        return 0.0;
    }
}

godot::String SumoCalibrator::getRouteID(const godot::String& calibratorID) {
    try {
        auto result = libtraci::Calibrator::getRouteID(std::string(calibratorID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoCalibrator::getRouteID: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoCalibrator::getRouteID: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoCalibrator::getRouteID: ", e.what());
        return godot::String();
    }
}

godot::String SumoCalibrator::getRouteProbeID(const godot::String& calibratorID) {
    try {
        auto result = libtraci::Calibrator::getRouteProbeID(std::string(calibratorID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoCalibrator::getRouteProbeID: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoCalibrator::getRouteProbeID: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoCalibrator::getRouteProbeID: ", e.what());
        return godot::String();
    }
}

godot::PackedStringArray SumoCalibrator::getVTypes(const godot::String& calibratorID) {
    try {
        auto result = libtraci::Calibrator::getVTypes(std::string(calibratorID.utf8().get_data()));
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoCalibrator::getVTypes: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoCalibrator::getVTypes: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoCalibrator::getVTypes: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoCalibrator::getPassed(const godot::String& calibratorID) {
    try {
        auto result = libtraci::Calibrator::getPassed(std::string(calibratorID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoCalibrator::getPassed: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoCalibrator::getPassed: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoCalibrator::getPassed: ", e.what());
        return 0;
    }
}

int SumoCalibrator::getInserted(const godot::String& calibratorID) {
    try {
        auto result = libtraci::Calibrator::getInserted(std::string(calibratorID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoCalibrator::getInserted: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoCalibrator::getInserted: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoCalibrator::getInserted: ", e.what());
        return 0;
    }
}

int SumoCalibrator::getRemoved(const godot::String& calibratorID) {
    try {
        auto result = libtraci::Calibrator::getRemoved(std::string(calibratorID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoCalibrator::getRemoved: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoCalibrator::getRemoved: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoCalibrator::getRemoved: ", e.what());
        return 0;
    }
}

godot::PackedStringArray SumoCalibrator::getIDList() {
    try {
        auto result = libtraci::Calibrator::getIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoCalibrator::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoCalibrator::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoCalibrator::getIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoCalibrator::getIDCount() {
    try {
        auto result = libtraci::Calibrator::getIDCount();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoCalibrator::getIDCount: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoCalibrator::getIDCount: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoCalibrator::getIDCount: ", e.what());
        return 0;
    }
}

godot::String SumoCalibrator::getParameter(const godot::String& objectID, const godot::String& param) {
    try {
        auto result = libtraci::Calibrator::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoCalibrator::getParameter: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoCalibrator::getParameter: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoCalibrator::getParameter: ", e.what());
        return godot::String();
    }
}

void SumoCalibrator::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    try {
        libtraci::Calibrator::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoCalibrator::setParameter: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoCalibrator::setParameter: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoCalibrator::setParameter: ", e.what());
    }
}

void SumoCalibrator::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::Calibrator::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoCalibrator::subscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoCalibrator::subscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoCalibrator::subscribe: ", e.what());
    }
}

void SumoCalibrator::unsubscribe(const godot::String& objectID) {
    try {
        libtraci::Calibrator::unsubscribe(std::string(objectID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoCalibrator::unsubscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoCalibrator::unsubscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoCalibrator::unsubscribe: ", e.what());
    }
}

void SumoCalibrator::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::Calibrator::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoCalibrator::subscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoCalibrator::subscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoCalibrator::subscribeContext: ", e.what());
    }
}

void SumoCalibrator::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    try {
        libtraci::Calibrator::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoCalibrator::unsubscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoCalibrator::unsubscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoCalibrator::unsubscribeContext: ", e.what());
    }
}

godot::Dictionary SumoCalibrator::getAllSubscriptionResults() {
    try {
        auto result = libtraci::Calibrator::getAllSubscriptionResults();
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoCalibrator::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoCalibrator::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoCalibrator::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoCalibrator::getSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::Calibrator::getSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoCalibrator::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoCalibrator::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoCalibrator::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoCalibrator::getAllContextSubscriptionResults() {
    try {
        auto result = libtraci::Calibrator::getAllContextSubscriptionResults();
        return SumoTypeHelper::to_godot_context_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoCalibrator::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoCalibrator::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoCalibrator::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoCalibrator::getContextSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::Calibrator::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoCalibrator::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoCalibrator::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoCalibrator::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

void SumoCalibrator::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    try {
        libtraci::Calibrator::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoCalibrator::subscribeParameterWithKey: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoCalibrator::subscribeParameterWithKey: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoCalibrator::subscribeParameterWithKey: ", e.what());
    }
}

void SumoCalibrator::setFlow(const godot::String& calibratorID, double begin, double end, double vehsPerHour, double speed, const godot::String& typeID, const godot::String& routeID, const godot::String& departLane, const godot::String& departSpeed) {
    try {
        libtraci::Calibrator::setFlow(std::string(calibratorID.utf8().get_data()), begin, end, vehsPerHour, speed, std::string(typeID.utf8().get_data()), std::string(routeID.utf8().get_data()), std::string(departLane.utf8().get_data()), std::string(departSpeed.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoCalibrator::setFlow: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoCalibrator::setFlow: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoCalibrator::setFlow: ", e.what());
    }
}

