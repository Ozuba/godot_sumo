#include "SumoInductionLoop.h"
#include "../SumoTypeHelper.h"
#include <libsumo/InductionLoop.h>
#include <libsumo/libtraci.h>

void SumoInductionLoop::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getPosition" , "loopID"), &SumoInductionLoop::getPosition);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getLaneID" , "loopID"), &SumoInductionLoop::getLaneID);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getLastStepVehicleNumber" , "loopID"), &SumoInductionLoop::getLastStepVehicleNumber);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getLastStepMeanSpeed" , "loopID"), &SumoInductionLoop::getLastStepMeanSpeed);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getLastStepVehicleIDs" , "loopID"), &SumoInductionLoop::getLastStepVehicleIDs);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getLastStepOccupancy" , "loopID"), &SumoInductionLoop::getLastStepOccupancy);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getLastStepMeanLength" , "loopID"), &SumoInductionLoop::getLastStepMeanLength);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getTimeSinceDetection" , "loopID"), &SumoInductionLoop::getTimeSinceDetection);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getIntervalOccupancy" , "loopID"), &SumoInductionLoop::getIntervalOccupancy);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getIntervalMeanSpeed" , "loopID"), &SumoInductionLoop::getIntervalMeanSpeed);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getIntervalVehicleNumber" , "loopID"), &SumoInductionLoop::getIntervalVehicleNumber);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getIntervalVehicleIDs" , "loopID"), &SumoInductionLoop::getIntervalVehicleIDs);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getLastIntervalOccupancy" , "loopID"), &SumoInductionLoop::getLastIntervalOccupancy);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getLastIntervalMeanSpeed" , "loopID"), &SumoInductionLoop::getLastIntervalMeanSpeed);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getLastIntervalVehicleNumber" , "loopID"), &SumoInductionLoop::getLastIntervalVehicleNumber);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getLastIntervalVehicleIDs" , "loopID"), &SumoInductionLoop::getLastIntervalVehicleIDs);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("overrideTimeSinceDetection" , "loopID", "time"), &SumoInductionLoop::overrideTimeSinceDetection);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getIDList" ), &SumoInductionLoop::getIDList);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getIDCount" ), &SumoInductionLoop::getIDCount);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoInductionLoop::getParameter);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoInductionLoop::setParameter);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoInductionLoop::subscribe);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("unsubscribe" , "objectID"), &SumoInductionLoop::unsubscribe);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoInductionLoop::subscribeContext);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoInductionLoop::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getAllSubscriptionResults" ), &SumoInductionLoop::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoInductionLoop::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoInductionLoop::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoInductionLoop::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoInductionLoop", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoInductionLoop::subscribeParameterWithKey);
}

double SumoInductionLoop::getPosition(const godot::String& loopID) {
    try {
        auto result = libtraci::InductionLoop::getPosition(std::string(loopID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoInductionLoop::getPosition: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoInductionLoop::getPosition: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoInductionLoop::getPosition: ", e.what());
        return 0.0;
    }
}

godot::String SumoInductionLoop::getLaneID(const godot::String& loopID) {
    try {
        auto result = libtraci::InductionLoop::getLaneID(std::string(loopID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoInductionLoop::getLaneID: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoInductionLoop::getLaneID: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoInductionLoop::getLaneID: ", e.what());
        return godot::String();
    }
}

int SumoInductionLoop::getLastStepVehicleNumber(const godot::String& loopID) {
    try {
        auto result = libtraci::InductionLoop::getLastStepVehicleNumber(std::string(loopID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoInductionLoop::getLastStepVehicleNumber: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoInductionLoop::getLastStepVehicleNumber: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoInductionLoop::getLastStepVehicleNumber: ", e.what());
        return 0;
    }
}

double SumoInductionLoop::getLastStepMeanSpeed(const godot::String& loopID) {
    try {
        auto result = libtraci::InductionLoop::getLastStepMeanSpeed(std::string(loopID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoInductionLoop::getLastStepMeanSpeed: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoInductionLoop::getLastStepMeanSpeed: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoInductionLoop::getLastStepMeanSpeed: ", e.what());
        return 0.0;
    }
}

godot::PackedStringArray SumoInductionLoop::getLastStepVehicleIDs(const godot::String& loopID) {
    try {
        auto result = libtraci::InductionLoop::getLastStepVehicleIDs(std::string(loopID.utf8().get_data()));
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoInductionLoop::getLastStepVehicleIDs: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoInductionLoop::getLastStepVehicleIDs: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoInductionLoop::getLastStepVehicleIDs: ", e.what());
        return godot::PackedStringArray();
    }
}

double SumoInductionLoop::getLastStepOccupancy(const godot::String& loopID) {
    try {
        auto result = libtraci::InductionLoop::getLastStepOccupancy(std::string(loopID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoInductionLoop::getLastStepOccupancy: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoInductionLoop::getLastStepOccupancy: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoInductionLoop::getLastStepOccupancy: ", e.what());
        return 0.0;
    }
}

double SumoInductionLoop::getLastStepMeanLength(const godot::String& loopID) {
    try {
        auto result = libtraci::InductionLoop::getLastStepMeanLength(std::string(loopID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoInductionLoop::getLastStepMeanLength: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoInductionLoop::getLastStepMeanLength: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoInductionLoop::getLastStepMeanLength: ", e.what());
        return 0.0;
    }
}

double SumoInductionLoop::getTimeSinceDetection(const godot::String& loopID) {
    try {
        auto result = libtraci::InductionLoop::getTimeSinceDetection(std::string(loopID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoInductionLoop::getTimeSinceDetection: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoInductionLoop::getTimeSinceDetection: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoInductionLoop::getTimeSinceDetection: ", e.what());
        return 0.0;
    }
}

double SumoInductionLoop::getIntervalOccupancy(const godot::String& loopID) {
    try {
        auto result = libtraci::InductionLoop::getIntervalOccupancy(std::string(loopID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoInductionLoop::getIntervalOccupancy: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoInductionLoop::getIntervalOccupancy: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoInductionLoop::getIntervalOccupancy: ", e.what());
        return 0.0;
    }
}

double SumoInductionLoop::getIntervalMeanSpeed(const godot::String& loopID) {
    try {
        auto result = libtraci::InductionLoop::getIntervalMeanSpeed(std::string(loopID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoInductionLoop::getIntervalMeanSpeed: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoInductionLoop::getIntervalMeanSpeed: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoInductionLoop::getIntervalMeanSpeed: ", e.what());
        return 0.0;
    }
}

int SumoInductionLoop::getIntervalVehicleNumber(const godot::String& loopID) {
    try {
        auto result = libtraci::InductionLoop::getIntervalVehicleNumber(std::string(loopID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoInductionLoop::getIntervalVehicleNumber: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoInductionLoop::getIntervalVehicleNumber: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoInductionLoop::getIntervalVehicleNumber: ", e.what());
        return 0;
    }
}

godot::PackedStringArray SumoInductionLoop::getIntervalVehicleIDs(const godot::String& loopID) {
    try {
        auto result = libtraci::InductionLoop::getIntervalVehicleIDs(std::string(loopID.utf8().get_data()));
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoInductionLoop::getIntervalVehicleIDs: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoInductionLoop::getIntervalVehicleIDs: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoInductionLoop::getIntervalVehicleIDs: ", e.what());
        return godot::PackedStringArray();
    }
}

double SumoInductionLoop::getLastIntervalOccupancy(const godot::String& loopID) {
    try {
        auto result = libtraci::InductionLoop::getLastIntervalOccupancy(std::string(loopID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoInductionLoop::getLastIntervalOccupancy: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoInductionLoop::getLastIntervalOccupancy: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoInductionLoop::getLastIntervalOccupancy: ", e.what());
        return 0.0;
    }
}

double SumoInductionLoop::getLastIntervalMeanSpeed(const godot::String& loopID) {
    try {
        auto result = libtraci::InductionLoop::getLastIntervalMeanSpeed(std::string(loopID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoInductionLoop::getLastIntervalMeanSpeed: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoInductionLoop::getLastIntervalMeanSpeed: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoInductionLoop::getLastIntervalMeanSpeed: ", e.what());
        return 0.0;
    }
}

int SumoInductionLoop::getLastIntervalVehicleNumber(const godot::String& loopID) {
    try {
        auto result = libtraci::InductionLoop::getLastIntervalVehicleNumber(std::string(loopID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoInductionLoop::getLastIntervalVehicleNumber: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoInductionLoop::getLastIntervalVehicleNumber: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoInductionLoop::getLastIntervalVehicleNumber: ", e.what());
        return 0;
    }
}

godot::PackedStringArray SumoInductionLoop::getLastIntervalVehicleIDs(const godot::String& loopID) {
    try {
        auto result = libtraci::InductionLoop::getLastIntervalVehicleIDs(std::string(loopID.utf8().get_data()));
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoInductionLoop::getLastIntervalVehicleIDs: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoInductionLoop::getLastIntervalVehicleIDs: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoInductionLoop::getLastIntervalVehicleIDs: ", e.what());
        return godot::PackedStringArray();
    }
}

void SumoInductionLoop::overrideTimeSinceDetection(const godot::String& loopID, double time) {
    try {
        libtraci::InductionLoop::overrideTimeSinceDetection(std::string(loopID.utf8().get_data()), time);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoInductionLoop::overrideTimeSinceDetection: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoInductionLoop::overrideTimeSinceDetection: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoInductionLoop::overrideTimeSinceDetection: ", e.what());
    }
}

godot::PackedStringArray SumoInductionLoop::getIDList() {
    try {
        auto result = libtraci::InductionLoop::getIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoInductionLoop::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoInductionLoop::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoInductionLoop::getIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoInductionLoop::getIDCount() {
    try {
        auto result = libtraci::InductionLoop::getIDCount();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoInductionLoop::getIDCount: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoInductionLoop::getIDCount: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoInductionLoop::getIDCount: ", e.what());
        return 0;
    }
}

godot::String SumoInductionLoop::getParameter(const godot::String& objectID, const godot::String& param) {
    try {
        auto result = libtraci::InductionLoop::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoInductionLoop::getParameter: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoInductionLoop::getParameter: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoInductionLoop::getParameter: ", e.what());
        return godot::String();
    }
}

void SumoInductionLoop::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    try {
        libtraci::InductionLoop::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoInductionLoop::setParameter: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoInductionLoop::setParameter: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoInductionLoop::setParameter: ", e.what());
    }
}

void SumoInductionLoop::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::InductionLoop::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoInductionLoop::subscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoInductionLoop::subscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoInductionLoop::subscribe: ", e.what());
    }
}

void SumoInductionLoop::unsubscribe(const godot::String& objectID) {
    try {
        libtraci::InductionLoop::unsubscribe(std::string(objectID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoInductionLoop::unsubscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoInductionLoop::unsubscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoInductionLoop::unsubscribe: ", e.what());
    }
}

void SumoInductionLoop::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::InductionLoop::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoInductionLoop::subscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoInductionLoop::subscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoInductionLoop::subscribeContext: ", e.what());
    }
}

void SumoInductionLoop::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    try {
        libtraci::InductionLoop::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoInductionLoop::unsubscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoInductionLoop::unsubscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoInductionLoop::unsubscribeContext: ", e.what());
    }
}

godot::Dictionary SumoInductionLoop::getAllSubscriptionResults() {
    try {
        auto result = libtraci::InductionLoop::getAllSubscriptionResults();
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoInductionLoop::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoInductionLoop::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoInductionLoop::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoInductionLoop::getSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::InductionLoop::getSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoInductionLoop::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoInductionLoop::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoInductionLoop::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoInductionLoop::getAllContextSubscriptionResults() {
    try {
        auto result = libtraci::InductionLoop::getAllContextSubscriptionResults();
        return SumoTypeHelper::to_godot_context_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoInductionLoop::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoInductionLoop::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoInductionLoop::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoInductionLoop::getContextSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::InductionLoop::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoInductionLoop::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoInductionLoop::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoInductionLoop::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

void SumoInductionLoop::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    try {
        libtraci::InductionLoop::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoInductionLoop::subscribeParameterWithKey: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoInductionLoop::subscribeParameterWithKey: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoInductionLoop::subscribeParameterWithKey: ", e.what());
    }
}

