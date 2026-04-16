#include "SumoMultiEntryExit.h"
#include "../SumoTypeHelper.h"
#include <libsumo/MultiEntryExit.h>
#include <libsumo/libtraci.h>

void SumoMultiEntryExit::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getEntryLanes" , "detID"), &SumoMultiEntryExit::getEntryLanes);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getExitLanes" , "detID"), &SumoMultiEntryExit::getExitLanes);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getEntryPositions" , "detID"), &SumoMultiEntryExit::getEntryPositions);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getExitPositions" , "detID"), &SumoMultiEntryExit::getExitPositions);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getLastStepVehicleNumber" , "detID"), &SumoMultiEntryExit::getLastStepVehicleNumber);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getLastStepMeanSpeed" , "detID"), &SumoMultiEntryExit::getLastStepMeanSpeed);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getLastStepVehicleIDs" , "detID"), &SumoMultiEntryExit::getLastStepVehicleIDs);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getLastStepHaltingNumber" , "detID"), &SumoMultiEntryExit::getLastStepHaltingNumber);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getLastIntervalMeanTravelTime" , "detID"), &SumoMultiEntryExit::getLastIntervalMeanTravelTime);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getLastIntervalMeanHaltsPerVehicle" , "detID"), &SumoMultiEntryExit::getLastIntervalMeanHaltsPerVehicle);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getLastIntervalMeanTimeLoss" , "detID"), &SumoMultiEntryExit::getLastIntervalMeanTimeLoss);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getLastIntervalVehicleSum" , "detID"), &SumoMultiEntryExit::getLastIntervalVehicleSum);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getIDList" ), &SumoMultiEntryExit::getIDList);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getIDCount" ), &SumoMultiEntryExit::getIDCount);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoMultiEntryExit::getParameter);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoMultiEntryExit::setParameter);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoMultiEntryExit::subscribe);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("unsubscribe" , "objectID"), &SumoMultiEntryExit::unsubscribe);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoMultiEntryExit::subscribeContext);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoMultiEntryExit::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getAllSubscriptionResults" ), &SumoMultiEntryExit::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoMultiEntryExit::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoMultiEntryExit::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoMultiEntryExit::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoMultiEntryExit", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoMultiEntryExit::subscribeParameterWithKey);
}

godot::PackedStringArray SumoMultiEntryExit::getEntryLanes(const godot::String& detID) {
    try {
        auto result = libtraci::MultiEntryExit::getEntryLanes(std::string(detID.utf8().get_data()));
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMultiEntryExit::getEntryLanes: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMultiEntryExit::getEntryLanes: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMultiEntryExit::getEntryLanes: ", e.what());
        return godot::PackedStringArray();
    }
}

godot::PackedStringArray SumoMultiEntryExit::getExitLanes(const godot::String& detID) {
    try {
        auto result = libtraci::MultiEntryExit::getExitLanes(std::string(detID.utf8().get_data()));
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMultiEntryExit::getExitLanes: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMultiEntryExit::getExitLanes: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMultiEntryExit::getExitLanes: ", e.what());
        return godot::PackedStringArray();
    }
}

godot::PackedFloat64Array SumoMultiEntryExit::getEntryPositions(const godot::String& detID) {
    try {
        auto result = libtraci::MultiEntryExit::getEntryPositions(std::string(detID.utf8().get_data()));
        return [&]() { godot::PackedFloat64Array gd_arr; for(const auto& v : result) gd_arr.push_back(v); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMultiEntryExit::getEntryPositions: ", e.what());
        return godot::PackedFloat64Array();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMultiEntryExit::getEntryPositions: ", e.what());
        return godot::PackedFloat64Array();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMultiEntryExit::getEntryPositions: ", e.what());
        return godot::PackedFloat64Array();
    }
}

godot::PackedFloat64Array SumoMultiEntryExit::getExitPositions(const godot::String& detID) {
    try {
        auto result = libtraci::MultiEntryExit::getExitPositions(std::string(detID.utf8().get_data()));
        return [&]() { godot::PackedFloat64Array gd_arr; for(const auto& v : result) gd_arr.push_back(v); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMultiEntryExit::getExitPositions: ", e.what());
        return godot::PackedFloat64Array();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMultiEntryExit::getExitPositions: ", e.what());
        return godot::PackedFloat64Array();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMultiEntryExit::getExitPositions: ", e.what());
        return godot::PackedFloat64Array();
    }
}

int SumoMultiEntryExit::getLastStepVehicleNumber(const godot::String& detID) {
    try {
        auto result = libtraci::MultiEntryExit::getLastStepVehicleNumber(std::string(detID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMultiEntryExit::getLastStepVehicleNumber: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMultiEntryExit::getLastStepVehicleNumber: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMultiEntryExit::getLastStepVehicleNumber: ", e.what());
        return 0;
    }
}

double SumoMultiEntryExit::getLastStepMeanSpeed(const godot::String& detID) {
    try {
        auto result = libtraci::MultiEntryExit::getLastStepMeanSpeed(std::string(detID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMultiEntryExit::getLastStepMeanSpeed: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMultiEntryExit::getLastStepMeanSpeed: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMultiEntryExit::getLastStepMeanSpeed: ", e.what());
        return 0.0;
    }
}

godot::PackedStringArray SumoMultiEntryExit::getLastStepVehicleIDs(const godot::String& detID) {
    try {
        auto result = libtraci::MultiEntryExit::getLastStepVehicleIDs(std::string(detID.utf8().get_data()));
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMultiEntryExit::getLastStepVehicleIDs: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMultiEntryExit::getLastStepVehicleIDs: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMultiEntryExit::getLastStepVehicleIDs: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoMultiEntryExit::getLastStepHaltingNumber(const godot::String& detID) {
    try {
        auto result = libtraci::MultiEntryExit::getLastStepHaltingNumber(std::string(detID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMultiEntryExit::getLastStepHaltingNumber: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMultiEntryExit::getLastStepHaltingNumber: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMultiEntryExit::getLastStepHaltingNumber: ", e.what());
        return 0;
    }
}

double SumoMultiEntryExit::getLastIntervalMeanTravelTime(const godot::String& detID) {
    try {
        auto result = libtraci::MultiEntryExit::getLastIntervalMeanTravelTime(std::string(detID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMultiEntryExit::getLastIntervalMeanTravelTime: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMultiEntryExit::getLastIntervalMeanTravelTime: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMultiEntryExit::getLastIntervalMeanTravelTime: ", e.what());
        return 0.0;
    }
}

double SumoMultiEntryExit::getLastIntervalMeanHaltsPerVehicle(const godot::String& detID) {
    try {
        auto result = libtraci::MultiEntryExit::getLastIntervalMeanHaltsPerVehicle(std::string(detID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMultiEntryExit::getLastIntervalMeanHaltsPerVehicle: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMultiEntryExit::getLastIntervalMeanHaltsPerVehicle: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMultiEntryExit::getLastIntervalMeanHaltsPerVehicle: ", e.what());
        return 0.0;
    }
}

double SumoMultiEntryExit::getLastIntervalMeanTimeLoss(const godot::String& detID) {
    try {
        auto result = libtraci::MultiEntryExit::getLastIntervalMeanTimeLoss(std::string(detID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMultiEntryExit::getLastIntervalMeanTimeLoss: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMultiEntryExit::getLastIntervalMeanTimeLoss: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMultiEntryExit::getLastIntervalMeanTimeLoss: ", e.what());
        return 0.0;
    }
}

int SumoMultiEntryExit::getLastIntervalVehicleSum(const godot::String& detID) {
    try {
        auto result = libtraci::MultiEntryExit::getLastIntervalVehicleSum(std::string(detID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMultiEntryExit::getLastIntervalVehicleSum: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMultiEntryExit::getLastIntervalVehicleSum: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMultiEntryExit::getLastIntervalVehicleSum: ", e.what());
        return 0;
    }
}

godot::PackedStringArray SumoMultiEntryExit::getIDList() {
    try {
        auto result = libtraci::MultiEntryExit::getIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMultiEntryExit::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMultiEntryExit::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMultiEntryExit::getIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoMultiEntryExit::getIDCount() {
    try {
        auto result = libtraci::MultiEntryExit::getIDCount();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMultiEntryExit::getIDCount: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMultiEntryExit::getIDCount: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMultiEntryExit::getIDCount: ", e.what());
        return 0;
    }
}

godot::String SumoMultiEntryExit::getParameter(const godot::String& objectID, const godot::String& param) {
    try {
        auto result = libtraci::MultiEntryExit::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMultiEntryExit::getParameter: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMultiEntryExit::getParameter: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMultiEntryExit::getParameter: ", e.what());
        return godot::String();
    }
}

void SumoMultiEntryExit::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    try {
        libtraci::MultiEntryExit::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMultiEntryExit::setParameter: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMultiEntryExit::setParameter: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMultiEntryExit::setParameter: ", e.what());
    }
}

void SumoMultiEntryExit::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::MultiEntryExit::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMultiEntryExit::subscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMultiEntryExit::subscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMultiEntryExit::subscribe: ", e.what());
    }
}

void SumoMultiEntryExit::unsubscribe(const godot::String& objectID) {
    try {
        libtraci::MultiEntryExit::unsubscribe(std::string(objectID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMultiEntryExit::unsubscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMultiEntryExit::unsubscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMultiEntryExit::unsubscribe: ", e.what());
    }
}

void SumoMultiEntryExit::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::MultiEntryExit::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMultiEntryExit::subscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMultiEntryExit::subscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMultiEntryExit::subscribeContext: ", e.what());
    }
}

void SumoMultiEntryExit::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    try {
        libtraci::MultiEntryExit::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMultiEntryExit::unsubscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMultiEntryExit::unsubscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMultiEntryExit::unsubscribeContext: ", e.what());
    }
}

godot::Dictionary SumoMultiEntryExit::getAllSubscriptionResults() {
    try {
        auto result = libtraci::MultiEntryExit::getAllSubscriptionResults();
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMultiEntryExit::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMultiEntryExit::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMultiEntryExit::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoMultiEntryExit::getSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::MultiEntryExit::getSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMultiEntryExit::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMultiEntryExit::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMultiEntryExit::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoMultiEntryExit::getAllContextSubscriptionResults() {
    try {
        auto result = libtraci::MultiEntryExit::getAllContextSubscriptionResults();
        return SumoTypeHelper::to_godot_context_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMultiEntryExit::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMultiEntryExit::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMultiEntryExit::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoMultiEntryExit::getContextSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::MultiEntryExit::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMultiEntryExit::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMultiEntryExit::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMultiEntryExit::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

void SumoMultiEntryExit::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    try {
        libtraci::MultiEntryExit::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoMultiEntryExit::subscribeParameterWithKey: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoMultiEntryExit::subscribeParameterWithKey: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoMultiEntryExit::subscribeParameterWithKey: ", e.what());
    }
}

