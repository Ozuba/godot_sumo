#include "SumoTrafficLight.h"
#include "../SumoTypeHelper.h"
#include <libsumo/TrafficLight.h>
#include <libsumo/libtraci.h>

void SumoTrafficLight::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getRedYellowGreenState" , "tlsID"), &SumoTrafficLight::getRedYellowGreenState);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getAllProgramLogics" , "tlsID"), &SumoTrafficLight::getAllProgramLogics);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getControlledJunctions" , "tlsID"), &SumoTrafficLight::getControlledJunctions);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getControlledLanes" , "tlsID"), &SumoTrafficLight::getControlledLanes);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getControlledLinks" , "tlsID"), &SumoTrafficLight::getControlledLinks);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getProgram" , "tlsID"), &SumoTrafficLight::getProgram);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getPhase" , "tlsID"), &SumoTrafficLight::getPhase);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getPhaseName" , "tlsID"), &SumoTrafficLight::getPhaseName);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getPhaseDuration" , "tlsID"), &SumoTrafficLight::getPhaseDuration);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getNextSwitch" , "tlsID"), &SumoTrafficLight::getNextSwitch);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getSpentDuration" , "tlsID"), &SumoTrafficLight::getSpentDuration);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getServedPersonCount" , "tlsID", "index"), &SumoTrafficLight::getServedPersonCount);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getBlockingVehicles" , "tlsID", "linkIndex"), &SumoTrafficLight::getBlockingVehicles);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getRivalVehicles" , "tlsID", "linkIndex"), &SumoTrafficLight::getRivalVehicles);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getPriorityVehicles" , "tlsID", "linkIndex"), &SumoTrafficLight::getPriorityVehicles);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getIDList" ), &SumoTrafficLight::getIDList);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getIDCount" ), &SumoTrafficLight::getIDCount);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoTrafficLight::getParameter);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoTrafficLight::setParameter);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoTrafficLight::subscribe);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("unsubscribe" , "objectID"), &SumoTrafficLight::unsubscribe);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoTrafficLight::subscribeContext);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoTrafficLight::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getAllSubscriptionResults" ), &SumoTrafficLight::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoTrafficLight::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoTrafficLight::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoTrafficLight::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoTrafficLight::subscribeParameterWithKey);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("setRedYellowGreenState" , "tlsID", "state"), &SumoTrafficLight::setRedYellowGreenState);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("setPhase" , "tlsID", "index"), &SumoTrafficLight::setPhase);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("setPhaseName" , "tlsID", "name"), &SumoTrafficLight::setPhaseName);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("setProgram" , "tlsID", "programID"), &SumoTrafficLight::setProgram);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("setPhaseDuration" , "tlsID", "phaseDuration"), &SumoTrafficLight::setPhaseDuration);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("setProgramLogic" , "tlsID", "logic"), &SumoTrafficLight::setProgramLogic);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("addConstraint" , "tlsID", "tripId", "foeSignal", "foeId", "type", "limit"), &SumoTrafficLight::addConstraint);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("removeConstraints" , "tlsID", "tripId", "foeSignal", "foeId"), &SumoTrafficLight::removeConstraints);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("updateConstraints" , "vehID", "tripId"), &SumoTrafficLight::updateConstraints);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("getCompleteRedYellowGreenDefinition" , "tlsID"), &SumoTrafficLight::getCompleteRedYellowGreenDefinition);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("setCompleteRedYellowGreenDefinition" , "tlsID", "logic"), &SumoTrafficLight::setCompleteRedYellowGreenDefinition);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("setNemaSplits" , "tlsID", "splits"), &SumoTrafficLight::setNemaSplits);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("setNemaMaxGreens" , "tlsID", "maxGreens"), &SumoTrafficLight::setNemaMaxGreens);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("setNemaCycleLength" , "tlsID", "cycleLength"), &SumoTrafficLight::setNemaCycleLength);
    godot::ClassDB::bind_static_method("SumoTrafficLight", godot::D_METHOD("setNemaOffset" , "tlsID", "offset"), &SumoTrafficLight::setNemaOffset);
}

godot::String SumoTrafficLight::getRedYellowGreenState(const godot::String& tlsID) {
    try {
        auto result = libtraci::TrafficLight::getRedYellowGreenState(std::string(tlsID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::getRedYellowGreenState: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::getRedYellowGreenState: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::getRedYellowGreenState: ", e.what());
        return godot::String();
    }
}

godot::Array SumoTrafficLight::getAllProgramLogics(const godot::String& tlsID) {
    try {
        auto result = libtraci::TrafficLight::getAllProgramLogics(std::string(tlsID.utf8().get_data()));
        return SumoTypeHelper::to_godot(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::getAllProgramLogics: ", e.what());
        return godot::Array();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::getAllProgramLogics: ", e.what());
        return godot::Array();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::getAllProgramLogics: ", e.what());
        return godot::Array();
    }
}

godot::PackedStringArray SumoTrafficLight::getControlledJunctions(const godot::String& tlsID) {
    try {
        auto result = libtraci::TrafficLight::getControlledJunctions(std::string(tlsID.utf8().get_data()));
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::getControlledJunctions: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::getControlledJunctions: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::getControlledJunctions: ", e.what());
        return godot::PackedStringArray();
    }
}

godot::PackedStringArray SumoTrafficLight::getControlledLanes(const godot::String& tlsID) {
    try {
        auto result = libtraci::TrafficLight::getControlledLanes(std::string(tlsID.utf8().get_data()));
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::getControlledLanes: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::getControlledLanes: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::getControlledLanes: ", e.what());
        return godot::PackedStringArray();
    }
}

godot::Array SumoTrafficLight::getControlledLinks(const godot::String& tlsID) {
    try {
        auto result = libtraci::TrafficLight::getControlledLinks(std::string(tlsID.utf8().get_data()));
        return SumoTypeHelper::to_godot(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::getControlledLinks: ", e.what());
        return godot::Array();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::getControlledLinks: ", e.what());
        return godot::Array();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::getControlledLinks: ", e.what());
        return godot::Array();
    }
}

godot::String SumoTrafficLight::getProgram(const godot::String& tlsID) {
    try {
        auto result = libtraci::TrafficLight::getProgram(std::string(tlsID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::getProgram: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::getProgram: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::getProgram: ", e.what());
        return godot::String();
    }
}

int SumoTrafficLight::getPhase(const godot::String& tlsID) {
    try {
        auto result = libtraci::TrafficLight::getPhase(std::string(tlsID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::getPhase: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::getPhase: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::getPhase: ", e.what());
        return 0;
    }
}

godot::String SumoTrafficLight::getPhaseName(const godot::String& tlsID) {
    try {
        auto result = libtraci::TrafficLight::getPhaseName(std::string(tlsID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::getPhaseName: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::getPhaseName: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::getPhaseName: ", e.what());
        return godot::String();
    }
}

double SumoTrafficLight::getPhaseDuration(const godot::String& tlsID) {
    try {
        auto result = libtraci::TrafficLight::getPhaseDuration(std::string(tlsID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::getPhaseDuration: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::getPhaseDuration: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::getPhaseDuration: ", e.what());
        return 0.0;
    }
}

double SumoTrafficLight::getNextSwitch(const godot::String& tlsID) {
    try {
        auto result = libtraci::TrafficLight::getNextSwitch(std::string(tlsID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::getNextSwitch: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::getNextSwitch: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::getNextSwitch: ", e.what());
        return 0.0;
    }
}

double SumoTrafficLight::getSpentDuration(const godot::String& tlsID) {
    try {
        auto result = libtraci::TrafficLight::getSpentDuration(std::string(tlsID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::getSpentDuration: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::getSpentDuration: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::getSpentDuration: ", e.what());
        return 0.0;
    }
}

int SumoTrafficLight::getServedPersonCount(const godot::String& tlsID, int index) {
    try {
        auto result = libtraci::TrafficLight::getServedPersonCount(std::string(tlsID.utf8().get_data()), index);
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::getServedPersonCount: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::getServedPersonCount: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::getServedPersonCount: ", e.what());
        return 0;
    }
}

godot::PackedStringArray SumoTrafficLight::getBlockingVehicles(const godot::String& tlsID, int linkIndex) {
    try {
        auto result = libtraci::TrafficLight::getBlockingVehicles(std::string(tlsID.utf8().get_data()), linkIndex);
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::getBlockingVehicles: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::getBlockingVehicles: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::getBlockingVehicles: ", e.what());
        return godot::PackedStringArray();
    }
}

godot::PackedStringArray SumoTrafficLight::getRivalVehicles(const godot::String& tlsID, int linkIndex) {
    try {
        auto result = libtraci::TrafficLight::getRivalVehicles(std::string(tlsID.utf8().get_data()), linkIndex);
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::getRivalVehicles: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::getRivalVehicles: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::getRivalVehicles: ", e.what());
        return godot::PackedStringArray();
    }
}

godot::PackedStringArray SumoTrafficLight::getPriorityVehicles(const godot::String& tlsID, int linkIndex) {
    try {
        auto result = libtraci::TrafficLight::getPriorityVehicles(std::string(tlsID.utf8().get_data()), linkIndex);
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::getPriorityVehicles: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::getPriorityVehicles: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::getPriorityVehicles: ", e.what());
        return godot::PackedStringArray();
    }
}

godot::PackedStringArray SumoTrafficLight::getIDList() {
    try {
        auto result = libtraci::TrafficLight::getIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::getIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoTrafficLight::getIDCount() {
    try {
        auto result = libtraci::TrafficLight::getIDCount();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::getIDCount: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::getIDCount: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::getIDCount: ", e.what());
        return 0;
    }
}

godot::String SumoTrafficLight::getParameter(const godot::String& objectID, const godot::String& param) {
    try {
        auto result = libtraci::TrafficLight::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::getParameter: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::getParameter: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::getParameter: ", e.what());
        return godot::String();
    }
}

void SumoTrafficLight::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    try {
        libtraci::TrafficLight::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::setParameter: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::setParameter: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::setParameter: ", e.what());
    }
}

void SumoTrafficLight::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::TrafficLight::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::subscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::subscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::subscribe: ", e.what());
    }
}

void SumoTrafficLight::unsubscribe(const godot::String& objectID) {
    try {
        libtraci::TrafficLight::unsubscribe(std::string(objectID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::unsubscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::unsubscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::unsubscribe: ", e.what());
    }
}

void SumoTrafficLight::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::TrafficLight::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::subscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::subscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::subscribeContext: ", e.what());
    }
}

void SumoTrafficLight::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    try {
        libtraci::TrafficLight::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::unsubscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::unsubscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::unsubscribeContext: ", e.what());
    }
}

godot::Dictionary SumoTrafficLight::getAllSubscriptionResults() {
    try {
        auto result = libtraci::TrafficLight::getAllSubscriptionResults();
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoTrafficLight::getSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::TrafficLight::getSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoTrafficLight::getAllContextSubscriptionResults() {
    try {
        auto result = libtraci::TrafficLight::getAllContextSubscriptionResults();
        return SumoTypeHelper::to_godot_context_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoTrafficLight::getContextSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::TrafficLight::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

void SumoTrafficLight::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    try {
        libtraci::TrafficLight::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::subscribeParameterWithKey: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::subscribeParameterWithKey: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::subscribeParameterWithKey: ", e.what());
    }
}

void SumoTrafficLight::setRedYellowGreenState(const godot::String& tlsID, const godot::String& state) {
    try {
        libtraci::TrafficLight::setRedYellowGreenState(std::string(tlsID.utf8().get_data()), std::string(state.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::setRedYellowGreenState: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::setRedYellowGreenState: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::setRedYellowGreenState: ", e.what());
    }
}

void SumoTrafficLight::setPhase(const godot::String& tlsID, int index) {
    try {
        libtraci::TrafficLight::setPhase(std::string(tlsID.utf8().get_data()), index);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::setPhase: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::setPhase: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::setPhase: ", e.what());
    }
}

void SumoTrafficLight::setPhaseName(const godot::String& tlsID, const godot::String& name) {
    try {
        libtraci::TrafficLight::setPhaseName(std::string(tlsID.utf8().get_data()), std::string(name.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::setPhaseName: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::setPhaseName: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::setPhaseName: ", e.what());
    }
}

void SumoTrafficLight::setProgram(const godot::String& tlsID, const godot::String& programID) {
    try {
        libtraci::TrafficLight::setProgram(std::string(tlsID.utf8().get_data()), std::string(programID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::setProgram: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::setProgram: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::setProgram: ", e.what());
    }
}

void SumoTrafficLight::setPhaseDuration(const godot::String& tlsID, double phaseDuration) {
    try {
        libtraci::TrafficLight::setPhaseDuration(std::string(tlsID.utf8().get_data()), phaseDuration);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::setPhaseDuration: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::setPhaseDuration: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::setPhaseDuration: ", e.what());
    }
}

void SumoTrafficLight::setProgramLogic(const godot::String& tlsID, godot::Dictionary logic) {
    try {
        libtraci::TrafficLight::setProgramLogic(std::string(tlsID.utf8().get_data()), SumoTypeHelper::from_godot_logic(logic));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::setProgramLogic: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::setProgramLogic: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::setProgramLogic: ", e.what());
    }
}

void SumoTrafficLight::addConstraint(const godot::String& tlsID, const godot::String& tripId, const godot::String& foeSignal, const godot::String& foeId, int type, int limit) {
    try {
        libtraci::TrafficLight::addConstraint(std::string(tlsID.utf8().get_data()), std::string(tripId.utf8().get_data()), std::string(foeSignal.utf8().get_data()), std::string(foeId.utf8().get_data()), type, limit);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::addConstraint: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::addConstraint: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::addConstraint: ", e.what());
    }
}

void SumoTrafficLight::removeConstraints(const godot::String& tlsID, const godot::String& tripId, const godot::String& foeSignal, const godot::String& foeId) {
    try {
        libtraci::TrafficLight::removeConstraints(std::string(tlsID.utf8().get_data()), std::string(tripId.utf8().get_data()), std::string(foeSignal.utf8().get_data()), std::string(foeId.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::removeConstraints: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::removeConstraints: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::removeConstraints: ", e.what());
    }
}

void SumoTrafficLight::updateConstraints(const godot::String& vehID, const godot::String& tripId) {
    try {
        libtraci::TrafficLight::updateConstraints(std::string(vehID.utf8().get_data()), std::string(tripId.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::updateConstraints: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::updateConstraints: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::updateConstraints: ", e.what());
    }
}

godot::Array SumoTrafficLight::getCompleteRedYellowGreenDefinition(const godot::String& tlsID) {
    try {
        auto result = libtraci::TrafficLight::getCompleteRedYellowGreenDefinition(std::string(tlsID.utf8().get_data()));
        return SumoTypeHelper::to_godot(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::getCompleteRedYellowGreenDefinition: ", e.what());
        return godot::Array();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::getCompleteRedYellowGreenDefinition: ", e.what());
        return godot::Array();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::getCompleteRedYellowGreenDefinition: ", e.what());
        return godot::Array();
    }
}

void SumoTrafficLight::setCompleteRedYellowGreenDefinition(const godot::String& tlsID, godot::Dictionary logic) {
    try {
        libtraci::TrafficLight::setCompleteRedYellowGreenDefinition(std::string(tlsID.utf8().get_data()), SumoTypeHelper::from_godot_logic(logic));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::setCompleteRedYellowGreenDefinition: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::setCompleteRedYellowGreenDefinition: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::setCompleteRedYellowGreenDefinition: ", e.what());
    }
}

void SumoTrafficLight::setNemaSplits(const godot::String& tlsID, const godot::PackedFloat64Array& splits) {
    try {
        libtraci::TrafficLight::setNemaSplits(std::string(tlsID.utf8().get_data()), [&]() { std::vector<double> c_arr; for(int i=0; i<splits.size(); ++i) c_arr.push_back(splits[i]); return c_arr; }());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::setNemaSplits: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::setNemaSplits: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::setNemaSplits: ", e.what());
    }
}

void SumoTrafficLight::setNemaMaxGreens(const godot::String& tlsID, const godot::PackedFloat64Array& maxGreens) {
    try {
        libtraci::TrafficLight::setNemaMaxGreens(std::string(tlsID.utf8().get_data()), [&]() { std::vector<double> c_arr; for(int i=0; i<maxGreens.size(); ++i) c_arr.push_back(maxGreens[i]); return c_arr; }());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::setNemaMaxGreens: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::setNemaMaxGreens: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::setNemaMaxGreens: ", e.what());
    }
}

void SumoTrafficLight::setNemaCycleLength(const godot::String& tlsID, double cycleLength) {
    try {
        libtraci::TrafficLight::setNemaCycleLength(std::string(tlsID.utf8().get_data()), cycleLength);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::setNemaCycleLength: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::setNemaCycleLength: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::setNemaCycleLength: ", e.what());
    }
}

void SumoTrafficLight::setNemaOffset(const godot::String& tlsID, double offset) {
    try {
        libtraci::TrafficLight::setNemaOffset(std::string(tlsID.utf8().get_data()), offset);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoTrafficLight::setNemaOffset: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoTrafficLight::setNemaOffset: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoTrafficLight::setNemaOffset: ", e.what());
    }
}

