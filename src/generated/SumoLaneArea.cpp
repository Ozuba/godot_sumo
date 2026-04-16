#include "SumoLaneArea.h"
#include "../SumoTypeHelper.h"
#include <libsumo/LaneArea.h>
#include <libsumo/libtraci.h>

void SumoLaneArea::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getJamLengthVehicle" , "detID"), &SumoLaneArea::getJamLengthVehicle);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getJamLengthMeters" , "detID"), &SumoLaneArea::getJamLengthMeters);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getLastStepMeanSpeed" , "detID"), &SumoLaneArea::getLastStepMeanSpeed);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getLastStepVehicleIDs" , "detID"), &SumoLaneArea::getLastStepVehicleIDs);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getLastStepOccupancy" , "detID"), &SumoLaneArea::getLastStepOccupancy);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getPosition" , "detID"), &SumoLaneArea::getPosition);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getLaneID" , "detID"), &SumoLaneArea::getLaneID);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getLength" , "detID"), &SumoLaneArea::getLength);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getLastStepVehicleNumber" , "detID"), &SumoLaneArea::getLastStepVehicleNumber);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getLastStepHaltingNumber" , "detID"), &SumoLaneArea::getLastStepHaltingNumber);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getIntervalOccupancy" , "detID"), &SumoLaneArea::getIntervalOccupancy);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getIntervalMeanSpeed" , "detID"), &SumoLaneArea::getIntervalMeanSpeed);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getIntervalMeanTimeLoss" , "detID"), &SumoLaneArea::getIntervalMeanTimeLoss);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getIntervalMaxJamLengthInMeters" , "detID"), &SumoLaneArea::getIntervalMaxJamLengthInMeters);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getIntervalVehicleNumber" , "detID"), &SumoLaneArea::getIntervalVehicleNumber);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getLastIntervalOccupancy" , "detID"), &SumoLaneArea::getLastIntervalOccupancy);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getLastIntervalMeanSpeed" , "detID"), &SumoLaneArea::getLastIntervalMeanSpeed);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getLastIntervalMeanTimeLoss" , "detID"), &SumoLaneArea::getLastIntervalMeanTimeLoss);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getLastIntervalMaxJamLengthInMeters" , "detID"), &SumoLaneArea::getLastIntervalMaxJamLengthInMeters);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getLastIntervalVehicleNumber" , "detID"), &SumoLaneArea::getLastIntervalVehicleNumber);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("overrideVehicleNumber" , "detID", "vehNum"), &SumoLaneArea::overrideVehicleNumber);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getIDList" ), &SumoLaneArea::getIDList);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getIDCount" ), &SumoLaneArea::getIDCount);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoLaneArea::getParameter);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoLaneArea::setParameter);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoLaneArea::subscribe);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("unsubscribe" , "objectID"), &SumoLaneArea::unsubscribe);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoLaneArea::subscribeContext);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoLaneArea::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getAllSubscriptionResults" ), &SumoLaneArea::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoLaneArea::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoLaneArea::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoLaneArea::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoLaneArea", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoLaneArea::subscribeParameterWithKey);
}

int SumoLaneArea::getJamLengthVehicle(const godot::String& detID) {
    try {
        auto result = libtraci::LaneArea::getJamLengthVehicle(std::string(detID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLaneArea::getJamLengthVehicle: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLaneArea::getJamLengthVehicle: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLaneArea::getJamLengthVehicle: ", e.what());
        return 0;
    }
}

double SumoLaneArea::getJamLengthMeters(const godot::String& detID) {
    try {
        auto result = libtraci::LaneArea::getJamLengthMeters(std::string(detID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLaneArea::getJamLengthMeters: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLaneArea::getJamLengthMeters: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLaneArea::getJamLengthMeters: ", e.what());
        return 0.0;
    }
}

double SumoLaneArea::getLastStepMeanSpeed(const godot::String& detID) {
    try {
        auto result = libtraci::LaneArea::getLastStepMeanSpeed(std::string(detID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLaneArea::getLastStepMeanSpeed: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLaneArea::getLastStepMeanSpeed: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLaneArea::getLastStepMeanSpeed: ", e.what());
        return 0.0;
    }
}

godot::PackedStringArray SumoLaneArea::getLastStepVehicleIDs(const godot::String& detID) {
    try {
        auto result = libtraci::LaneArea::getLastStepVehicleIDs(std::string(detID.utf8().get_data()));
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLaneArea::getLastStepVehicleIDs: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLaneArea::getLastStepVehicleIDs: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLaneArea::getLastStepVehicleIDs: ", e.what());
        return godot::PackedStringArray();
    }
}

double SumoLaneArea::getLastStepOccupancy(const godot::String& detID) {
    try {
        auto result = libtraci::LaneArea::getLastStepOccupancy(std::string(detID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLaneArea::getLastStepOccupancy: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLaneArea::getLastStepOccupancy: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLaneArea::getLastStepOccupancy: ", e.what());
        return 0.0;
    }
}

double SumoLaneArea::getPosition(const godot::String& detID) {
    try {
        auto result = libtraci::LaneArea::getPosition(std::string(detID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLaneArea::getPosition: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLaneArea::getPosition: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLaneArea::getPosition: ", e.what());
        return 0.0;
    }
}

godot::String SumoLaneArea::getLaneID(const godot::String& detID) {
    try {
        auto result = libtraci::LaneArea::getLaneID(std::string(detID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLaneArea::getLaneID: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLaneArea::getLaneID: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLaneArea::getLaneID: ", e.what());
        return godot::String();
    }
}

double SumoLaneArea::getLength(const godot::String& detID) {
    try {
        auto result = libtraci::LaneArea::getLength(std::string(detID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLaneArea::getLength: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLaneArea::getLength: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLaneArea::getLength: ", e.what());
        return 0.0;
    }
}

int SumoLaneArea::getLastStepVehicleNumber(const godot::String& detID) {
    try {
        auto result = libtraci::LaneArea::getLastStepVehicleNumber(std::string(detID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLaneArea::getLastStepVehicleNumber: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLaneArea::getLastStepVehicleNumber: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLaneArea::getLastStepVehicleNumber: ", e.what());
        return 0;
    }
}

int SumoLaneArea::getLastStepHaltingNumber(const godot::String& detID) {
    try {
        auto result = libtraci::LaneArea::getLastStepHaltingNumber(std::string(detID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLaneArea::getLastStepHaltingNumber: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLaneArea::getLastStepHaltingNumber: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLaneArea::getLastStepHaltingNumber: ", e.what());
        return 0;
    }
}

double SumoLaneArea::getIntervalOccupancy(const godot::String& detID) {
    try {
        auto result = libtraci::LaneArea::getIntervalOccupancy(std::string(detID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLaneArea::getIntervalOccupancy: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLaneArea::getIntervalOccupancy: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLaneArea::getIntervalOccupancy: ", e.what());
        return 0.0;
    }
}

double SumoLaneArea::getIntervalMeanSpeed(const godot::String& detID) {
    try {
        auto result = libtraci::LaneArea::getIntervalMeanSpeed(std::string(detID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLaneArea::getIntervalMeanSpeed: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLaneArea::getIntervalMeanSpeed: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLaneArea::getIntervalMeanSpeed: ", e.what());
        return 0.0;
    }
}

double SumoLaneArea::getIntervalMeanTimeLoss(const godot::String& detID) {
    try {
        auto result = libtraci::LaneArea::getIntervalMeanTimeLoss(std::string(detID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLaneArea::getIntervalMeanTimeLoss: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLaneArea::getIntervalMeanTimeLoss: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLaneArea::getIntervalMeanTimeLoss: ", e.what());
        return 0.0;
    }
}

double SumoLaneArea::getIntervalMaxJamLengthInMeters(const godot::String& detID) {
    try {
        auto result = libtraci::LaneArea::getIntervalMaxJamLengthInMeters(std::string(detID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLaneArea::getIntervalMaxJamLengthInMeters: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLaneArea::getIntervalMaxJamLengthInMeters: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLaneArea::getIntervalMaxJamLengthInMeters: ", e.what());
        return 0.0;
    }
}

int SumoLaneArea::getIntervalVehicleNumber(const godot::String& detID) {
    try {
        auto result = libtraci::LaneArea::getIntervalVehicleNumber(std::string(detID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLaneArea::getIntervalVehicleNumber: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLaneArea::getIntervalVehicleNumber: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLaneArea::getIntervalVehicleNumber: ", e.what());
        return 0;
    }
}

double SumoLaneArea::getLastIntervalOccupancy(const godot::String& detID) {
    try {
        auto result = libtraci::LaneArea::getLastIntervalOccupancy(std::string(detID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLaneArea::getLastIntervalOccupancy: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLaneArea::getLastIntervalOccupancy: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLaneArea::getLastIntervalOccupancy: ", e.what());
        return 0.0;
    }
}

double SumoLaneArea::getLastIntervalMeanSpeed(const godot::String& detID) {
    try {
        auto result = libtraci::LaneArea::getLastIntervalMeanSpeed(std::string(detID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLaneArea::getLastIntervalMeanSpeed: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLaneArea::getLastIntervalMeanSpeed: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLaneArea::getLastIntervalMeanSpeed: ", e.what());
        return 0.0;
    }
}

double SumoLaneArea::getLastIntervalMeanTimeLoss(const godot::String& detID) {
    try {
        auto result = libtraci::LaneArea::getLastIntervalMeanTimeLoss(std::string(detID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLaneArea::getLastIntervalMeanTimeLoss: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLaneArea::getLastIntervalMeanTimeLoss: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLaneArea::getLastIntervalMeanTimeLoss: ", e.what());
        return 0.0;
    }
}

double SumoLaneArea::getLastIntervalMaxJamLengthInMeters(const godot::String& detID) {
    try {
        auto result = libtraci::LaneArea::getLastIntervalMaxJamLengthInMeters(std::string(detID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLaneArea::getLastIntervalMaxJamLengthInMeters: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLaneArea::getLastIntervalMaxJamLengthInMeters: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLaneArea::getLastIntervalMaxJamLengthInMeters: ", e.what());
        return 0.0;
    }
}

int SumoLaneArea::getLastIntervalVehicleNumber(const godot::String& detID) {
    try {
        auto result = libtraci::LaneArea::getLastIntervalVehicleNumber(std::string(detID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLaneArea::getLastIntervalVehicleNumber: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLaneArea::getLastIntervalVehicleNumber: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLaneArea::getLastIntervalVehicleNumber: ", e.what());
        return 0;
    }
}

void SumoLaneArea::overrideVehicleNumber(const godot::String& detID, int vehNum) {
    try {
        libtraci::LaneArea::overrideVehicleNumber(std::string(detID.utf8().get_data()), vehNum);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLaneArea::overrideVehicleNumber: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLaneArea::overrideVehicleNumber: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLaneArea::overrideVehicleNumber: ", e.what());
    }
}

godot::PackedStringArray SumoLaneArea::getIDList() {
    try {
        auto result = libtraci::LaneArea::getIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLaneArea::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLaneArea::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLaneArea::getIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoLaneArea::getIDCount() {
    try {
        auto result = libtraci::LaneArea::getIDCount();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLaneArea::getIDCount: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLaneArea::getIDCount: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLaneArea::getIDCount: ", e.what());
        return 0;
    }
}

godot::String SumoLaneArea::getParameter(const godot::String& objectID, const godot::String& param) {
    try {
        auto result = libtraci::LaneArea::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLaneArea::getParameter: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLaneArea::getParameter: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLaneArea::getParameter: ", e.what());
        return godot::String();
    }
}

void SumoLaneArea::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    try {
        libtraci::LaneArea::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLaneArea::setParameter: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLaneArea::setParameter: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLaneArea::setParameter: ", e.what());
    }
}

void SumoLaneArea::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::LaneArea::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLaneArea::subscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLaneArea::subscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLaneArea::subscribe: ", e.what());
    }
}

void SumoLaneArea::unsubscribe(const godot::String& objectID) {
    try {
        libtraci::LaneArea::unsubscribe(std::string(objectID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLaneArea::unsubscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLaneArea::unsubscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLaneArea::unsubscribe: ", e.what());
    }
}

void SumoLaneArea::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::LaneArea::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLaneArea::subscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLaneArea::subscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLaneArea::subscribeContext: ", e.what());
    }
}

void SumoLaneArea::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    try {
        libtraci::LaneArea::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLaneArea::unsubscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLaneArea::unsubscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLaneArea::unsubscribeContext: ", e.what());
    }
}

godot::Dictionary SumoLaneArea::getAllSubscriptionResults() {
    try {
        auto result = libtraci::LaneArea::getAllSubscriptionResults();
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLaneArea::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLaneArea::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLaneArea::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoLaneArea::getSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::LaneArea::getSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLaneArea::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLaneArea::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLaneArea::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoLaneArea::getAllContextSubscriptionResults() {
    try {
        auto result = libtraci::LaneArea::getAllContextSubscriptionResults();
        return SumoTypeHelper::to_godot_context_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLaneArea::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLaneArea::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLaneArea::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoLaneArea::getContextSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::LaneArea::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLaneArea::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLaneArea::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLaneArea::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

void SumoLaneArea::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    try {
        libtraci::LaneArea::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoLaneArea::subscribeParameterWithKey: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoLaneArea::subscribeParameterWithKey: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoLaneArea::subscribeParameterWithKey: ", e.what());
    }
}

