#include "SumoSimulation.h"
#include "../SumoTypeHelper.h"
#include <libsumo/Simulation.h>
#include <libsumo/libtraci.h>

void SumoSimulation::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("isLibsumo" ), &SumoSimulation::isLibsumo);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("switchConnection" , "label"), &SumoSimulation::switchConnection);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getLabel" ), &SumoSimulation::getLabel);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("setOrder" , "order"), &SumoSimulation::setOrder);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("load" , "args"), &SumoSimulation::load);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("hasGUI" ), &SumoSimulation::hasGUI);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("isLoaded" ), &SumoSimulation::isLoaded);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("step" , "time"), &SumoSimulation::step);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("executeMove" ), &SumoSimulation::executeMove);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("close" , "reason"), &SumoSimulation::close);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getOption" , "option"), &SumoSimulation::getOption);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getCurrentTime" ), &SumoSimulation::getCurrentTime);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getTime" ), &SumoSimulation::getTime);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getEndTime" ), &SumoSimulation::getEndTime);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getLoadedNumber" ), &SumoSimulation::getLoadedNumber);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getLoadedIDList" ), &SumoSimulation::getLoadedIDList);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getDepartedNumber" ), &SumoSimulation::getDepartedNumber);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getDepartedIDList" ), &SumoSimulation::getDepartedIDList);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getArrivedNumber" ), &SumoSimulation::getArrivedNumber);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getArrivedIDList" ), &SumoSimulation::getArrivedIDList);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getParkingStartingVehiclesNumber" ), &SumoSimulation::getParkingStartingVehiclesNumber);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getParkingStartingVehiclesIDList" ), &SumoSimulation::getParkingStartingVehiclesIDList);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getParkingEndingVehiclesNumber" ), &SumoSimulation::getParkingEndingVehiclesNumber);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getParkingEndingVehiclesIDList" ), &SumoSimulation::getParkingEndingVehiclesIDList);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getStopStartingVehiclesNumber" ), &SumoSimulation::getStopStartingVehiclesNumber);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getStopStartingVehiclesIDList" ), &SumoSimulation::getStopStartingVehiclesIDList);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getStopEndingVehiclesNumber" ), &SumoSimulation::getStopEndingVehiclesNumber);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getStopEndingVehiclesIDList" ), &SumoSimulation::getStopEndingVehiclesIDList);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getCollidingVehiclesNumber" ), &SumoSimulation::getCollidingVehiclesNumber);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getCollidingVehiclesIDList" ), &SumoSimulation::getCollidingVehiclesIDList);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getEmergencyStoppingVehiclesNumber" ), &SumoSimulation::getEmergencyStoppingVehiclesNumber);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getEmergencyStoppingVehiclesIDList" ), &SumoSimulation::getEmergencyStoppingVehiclesIDList);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getStartingTeleportNumber" ), &SumoSimulation::getStartingTeleportNumber);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getStartingTeleportIDList" ), &SumoSimulation::getStartingTeleportIDList);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getEndingTeleportNumber" ), &SumoSimulation::getEndingTeleportNumber);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getEndingTeleportIDList" ), &SumoSimulation::getEndingTeleportIDList);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getDepartedPersonNumber" ), &SumoSimulation::getDepartedPersonNumber);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getDepartedPersonIDList" ), &SumoSimulation::getDepartedPersonIDList);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getArrivedPersonNumber" ), &SumoSimulation::getArrivedPersonNumber);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getArrivedPersonIDList" ), &SumoSimulation::getArrivedPersonIDList);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getBusStopIDList" ), &SumoSimulation::getBusStopIDList);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getBusStopWaiting" , "stopID"), &SumoSimulation::getBusStopWaiting);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getBusStopWaitingIDList" , "stopID"), &SumoSimulation::getBusStopWaitingIDList);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getPendingVehicles" ), &SumoSimulation::getPendingVehicles);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getScale" ), &SumoSimulation::getScale);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getDeltaT" ), &SumoSimulation::getDeltaT);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getNetBoundary" ), &SumoSimulation::getNetBoundary);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getMinExpectedNumber" ), &SumoSimulation::getMinExpectedNumber);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("convert2D" , "edgeID", "pos", "laneIndex", "toGeo"), &SumoSimulation::convert2D);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("convert3D" , "edgeID", "pos", "laneIndex", "toGeo"), &SumoSimulation::convert3D);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("convertGeo" , "x", "y", "fromGeo"), &SumoSimulation::convertGeo);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getDistance2D" , "x1", "y1", "x2", "y2", "isGeo", "isDriving"), &SumoSimulation::getDistance2D);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getDistanceRoad" , "edgeID1", "pos1", "edgeID2", "pos2", "isDriving"), &SumoSimulation::getDistanceRoad);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("findRoute" , "fromEdge", "toEdge", "vType", "depart", "routingMode", "departPos", "arrivalPos"), &SumoSimulation::findRoute);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getParameter" , "objectID", "key"), &SumoSimulation::getParameter);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("setParameter" , "objectID", "key", "value"), &SumoSimulation::setParameter);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("setScale" , "value"), &SumoSimulation::setScale);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("clearPending" , "routeID"), &SumoSimulation::clearPending);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("saveState" , "fileName"), &SumoSimulation::saveState);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("loadState" , "fileName"), &SumoSimulation::loadState);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("writeMessage" , "msg"), &SumoSimulation::writeMessage);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoSimulation::subscribe);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("unsubscribe" , "objectID"), &SumoSimulation::unsubscribe);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoSimulation::subscribeContext);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoSimulation::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getAllSubscriptionResults" ), &SumoSimulation::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoSimulation::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoSimulation::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoSimulation::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoSimulation::subscribeParameterWithKey);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("subscribe_3" , "varIDs", "begin", "end", "parameters"), &SumoSimulation::subscribe_3);
    godot::ClassDB::bind_static_method("SumoSimulation", godot::D_METHOD("getSubscriptionResults_1" ), &SumoSimulation::getSubscriptionResults_1);
}

bool SumoSimulation::isLibsumo() {
    try {
        auto result = libtraci::Simulation::isLibsumo();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::isLibsumo: ", e.what());
        return false;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::isLibsumo: ", e.what());
        return false;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::isLibsumo: ", e.what());
        return false;
    }
}

void SumoSimulation::switchConnection(const godot::String& label) {
    try {
        libtraci::Simulation::switchConnection(std::string(label.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::switchConnection: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::switchConnection: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::switchConnection: ", e.what());
    }
}

godot::String SumoSimulation::getLabel() {
    try {
        auto result = libtraci::Simulation::getLabel();
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getLabel: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getLabel: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getLabel: ", e.what());
        return godot::String();
    }
}

void SumoSimulation::setOrder(int order) {
    try {
        libtraci::Simulation::setOrder(order);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::setOrder: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::setOrder: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::setOrder: ", e.what());
    }
}

void SumoSimulation::load(const godot::PackedStringArray& args) {
    try {
        libtraci::Simulation::load([&]() { std::vector<std::string> c_arr; for(int i=0; i<args.size(); ++i) c_arr.push_back(std::string(args[i].utf8().get_data())); return c_arr; }());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::load: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::load: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::load: ", e.what());
    }
}

bool SumoSimulation::hasGUI() {
    try {
        auto result = libtraci::Simulation::hasGUI();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::hasGUI: ", e.what());
        return false;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::hasGUI: ", e.what());
        return false;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::hasGUI: ", e.what());
        return false;
    }
}

bool SumoSimulation::isLoaded() {
    try {
        auto result = libtraci::Simulation::isLoaded();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::isLoaded: ", e.what());
        return false;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::isLoaded: ", e.what());
        return false;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::isLoaded: ", e.what());
        return false;
    }
}

void SumoSimulation::step(double time) {
    try {
        libtraci::Simulation::step(time);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::step: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::step: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::step: ", e.what());
    }
}

void SumoSimulation::executeMove() {
    try {
        libtraci::Simulation::executeMove();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::executeMove: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::executeMove: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::executeMove: ", e.what());
    }
}

void SumoSimulation::close(const godot::String& reason) {
    try {
        libtraci::Simulation::close(std::string(reason.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::close: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::close: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::close: ", e.what());
    }
}

godot::String SumoSimulation::getOption(const godot::String& option) {
    try {
        auto result = libtraci::Simulation::getOption(std::string(option.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getOption: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getOption: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getOption: ", e.what());
        return godot::String();
    }
}

int SumoSimulation::getCurrentTime() {
    try {
        auto result = libtraci::Simulation::getCurrentTime();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getCurrentTime: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getCurrentTime: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getCurrentTime: ", e.what());
        return 0;
    }
}

double SumoSimulation::getTime() {
    try {
        auto result = libtraci::Simulation::getTime();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getTime: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getTime: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getTime: ", e.what());
        return 0.0;
    }
}

double SumoSimulation::getEndTime() {
    try {
        auto result = libtraci::Simulation::getEndTime();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getEndTime: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getEndTime: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getEndTime: ", e.what());
        return 0.0;
    }
}

int SumoSimulation::getLoadedNumber() {
    try {
        auto result = libtraci::Simulation::getLoadedNumber();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getLoadedNumber: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getLoadedNumber: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getLoadedNumber: ", e.what());
        return 0;
    }
}

godot::PackedStringArray SumoSimulation::getLoadedIDList() {
    try {
        auto result = libtraci::Simulation::getLoadedIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getLoadedIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getLoadedIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getLoadedIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoSimulation::getDepartedNumber() {
    try {
        auto result = libtraci::Simulation::getDepartedNumber();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getDepartedNumber: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getDepartedNumber: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getDepartedNumber: ", e.what());
        return 0;
    }
}

godot::PackedStringArray SumoSimulation::getDepartedIDList() {
    try {
        auto result = libtraci::Simulation::getDepartedIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getDepartedIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getDepartedIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getDepartedIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoSimulation::getArrivedNumber() {
    try {
        auto result = libtraci::Simulation::getArrivedNumber();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getArrivedNumber: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getArrivedNumber: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getArrivedNumber: ", e.what());
        return 0;
    }
}

godot::PackedStringArray SumoSimulation::getArrivedIDList() {
    try {
        auto result = libtraci::Simulation::getArrivedIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getArrivedIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getArrivedIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getArrivedIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoSimulation::getParkingStartingVehiclesNumber() {
    try {
        auto result = libtraci::Simulation::getParkingStartingVehiclesNumber();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getParkingStartingVehiclesNumber: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getParkingStartingVehiclesNumber: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getParkingStartingVehiclesNumber: ", e.what());
        return 0;
    }
}

godot::PackedStringArray SumoSimulation::getParkingStartingVehiclesIDList() {
    try {
        auto result = libtraci::Simulation::getParkingStartingVehiclesIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getParkingStartingVehiclesIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getParkingStartingVehiclesIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getParkingStartingVehiclesIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoSimulation::getParkingEndingVehiclesNumber() {
    try {
        auto result = libtraci::Simulation::getParkingEndingVehiclesNumber();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getParkingEndingVehiclesNumber: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getParkingEndingVehiclesNumber: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getParkingEndingVehiclesNumber: ", e.what());
        return 0;
    }
}

godot::PackedStringArray SumoSimulation::getParkingEndingVehiclesIDList() {
    try {
        auto result = libtraci::Simulation::getParkingEndingVehiclesIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getParkingEndingVehiclesIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getParkingEndingVehiclesIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getParkingEndingVehiclesIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoSimulation::getStopStartingVehiclesNumber() {
    try {
        auto result = libtraci::Simulation::getStopStartingVehiclesNumber();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getStopStartingVehiclesNumber: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getStopStartingVehiclesNumber: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getStopStartingVehiclesNumber: ", e.what());
        return 0;
    }
}

godot::PackedStringArray SumoSimulation::getStopStartingVehiclesIDList() {
    try {
        auto result = libtraci::Simulation::getStopStartingVehiclesIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getStopStartingVehiclesIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getStopStartingVehiclesIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getStopStartingVehiclesIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoSimulation::getStopEndingVehiclesNumber() {
    try {
        auto result = libtraci::Simulation::getStopEndingVehiclesNumber();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getStopEndingVehiclesNumber: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getStopEndingVehiclesNumber: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getStopEndingVehiclesNumber: ", e.what());
        return 0;
    }
}

godot::PackedStringArray SumoSimulation::getStopEndingVehiclesIDList() {
    try {
        auto result = libtraci::Simulation::getStopEndingVehiclesIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getStopEndingVehiclesIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getStopEndingVehiclesIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getStopEndingVehiclesIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoSimulation::getCollidingVehiclesNumber() {
    try {
        auto result = libtraci::Simulation::getCollidingVehiclesNumber();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getCollidingVehiclesNumber: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getCollidingVehiclesNumber: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getCollidingVehiclesNumber: ", e.what());
        return 0;
    }
}

godot::PackedStringArray SumoSimulation::getCollidingVehiclesIDList() {
    try {
        auto result = libtraci::Simulation::getCollidingVehiclesIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getCollidingVehiclesIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getCollidingVehiclesIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getCollidingVehiclesIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoSimulation::getEmergencyStoppingVehiclesNumber() {
    try {
        auto result = libtraci::Simulation::getEmergencyStoppingVehiclesNumber();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getEmergencyStoppingVehiclesNumber: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getEmergencyStoppingVehiclesNumber: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getEmergencyStoppingVehiclesNumber: ", e.what());
        return 0;
    }
}

godot::PackedStringArray SumoSimulation::getEmergencyStoppingVehiclesIDList() {
    try {
        auto result = libtraci::Simulation::getEmergencyStoppingVehiclesIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getEmergencyStoppingVehiclesIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getEmergencyStoppingVehiclesIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getEmergencyStoppingVehiclesIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoSimulation::getStartingTeleportNumber() {
    try {
        auto result = libtraci::Simulation::getStartingTeleportNumber();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getStartingTeleportNumber: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getStartingTeleportNumber: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getStartingTeleportNumber: ", e.what());
        return 0;
    }
}

godot::PackedStringArray SumoSimulation::getStartingTeleportIDList() {
    try {
        auto result = libtraci::Simulation::getStartingTeleportIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getStartingTeleportIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getStartingTeleportIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getStartingTeleportIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoSimulation::getEndingTeleportNumber() {
    try {
        auto result = libtraci::Simulation::getEndingTeleportNumber();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getEndingTeleportNumber: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getEndingTeleportNumber: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getEndingTeleportNumber: ", e.what());
        return 0;
    }
}

godot::PackedStringArray SumoSimulation::getEndingTeleportIDList() {
    try {
        auto result = libtraci::Simulation::getEndingTeleportIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getEndingTeleportIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getEndingTeleportIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getEndingTeleportIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoSimulation::getDepartedPersonNumber() {
    try {
        auto result = libtraci::Simulation::getDepartedPersonNumber();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getDepartedPersonNumber: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getDepartedPersonNumber: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getDepartedPersonNumber: ", e.what());
        return 0;
    }
}

godot::PackedStringArray SumoSimulation::getDepartedPersonIDList() {
    try {
        auto result = libtraci::Simulation::getDepartedPersonIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getDepartedPersonIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getDepartedPersonIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getDepartedPersonIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoSimulation::getArrivedPersonNumber() {
    try {
        auto result = libtraci::Simulation::getArrivedPersonNumber();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getArrivedPersonNumber: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getArrivedPersonNumber: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getArrivedPersonNumber: ", e.what());
        return 0;
    }
}

godot::PackedStringArray SumoSimulation::getArrivedPersonIDList() {
    try {
        auto result = libtraci::Simulation::getArrivedPersonIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getArrivedPersonIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getArrivedPersonIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getArrivedPersonIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

godot::PackedStringArray SumoSimulation::getBusStopIDList() {
    try {
        auto result = libtraci::Simulation::getBusStopIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getBusStopIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getBusStopIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getBusStopIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoSimulation::getBusStopWaiting(const godot::String& stopID) {
    try {
        auto result = libtraci::Simulation::getBusStopWaiting(std::string(stopID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getBusStopWaiting: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getBusStopWaiting: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getBusStopWaiting: ", e.what());
        return 0;
    }
}

godot::PackedStringArray SumoSimulation::getBusStopWaitingIDList(const godot::String& stopID) {
    try {
        auto result = libtraci::Simulation::getBusStopWaitingIDList(std::string(stopID.utf8().get_data()));
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getBusStopWaitingIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getBusStopWaitingIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getBusStopWaitingIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

godot::PackedStringArray SumoSimulation::getPendingVehicles() {
    try {
        auto result = libtraci::Simulation::getPendingVehicles();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getPendingVehicles: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getPendingVehicles: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getPendingVehicles: ", e.what());
        return godot::PackedStringArray();
    }
}

double SumoSimulation::getScale() {
    try {
        auto result = libtraci::Simulation::getScale();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getScale: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getScale: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getScale: ", e.what());
        return 0.0;
    }
}

double SumoSimulation::getDeltaT() {
    try {
        auto result = libtraci::Simulation::getDeltaT();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getDeltaT: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getDeltaT: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getDeltaT: ", e.what());
        return 0.0;
    }
}

godot::PackedVector3Array SumoSimulation::getNetBoundary() {
    try {
        auto result = libtraci::Simulation::getNetBoundary();
        return [&]() { godot::PackedVector3Array gd_arr; for(const auto& p : result.value) gd_arr.push_back(godot::Vector3(p.x, p.y, p.z)); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getNetBoundary: ", e.what());
        return godot::PackedVector3Array();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getNetBoundary: ", e.what());
        return godot::PackedVector3Array();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getNetBoundary: ", e.what());
        return godot::PackedVector3Array();
    }
}

int SumoSimulation::getMinExpectedNumber() {
    try {
        auto result = libtraci::Simulation::getMinExpectedNumber();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getMinExpectedNumber: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getMinExpectedNumber: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getMinExpectedNumber: ", e.what());
        return 0;
    }
}

godot::Vector3 SumoSimulation::convert2D(const godot::String& edgeID, double pos, int laneIndex, bool toGeo) {
    try {
        auto result = libtraci::Simulation::convert2D(std::string(edgeID.utf8().get_data()), pos, laneIndex, toGeo);
        return godot::Vector3(result.x, result.y, result.z);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::convert2D: ", e.what());
        return godot::Vector3(0, 0, 0);
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::convert2D: ", e.what());
        return godot::Vector3(0, 0, 0);
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::convert2D: ", e.what());
        return godot::Vector3(0, 0, 0);
    }
}

godot::Vector3 SumoSimulation::convert3D(const godot::String& edgeID, double pos, int laneIndex, bool toGeo) {
    try {
        auto result = libtraci::Simulation::convert3D(std::string(edgeID.utf8().get_data()), pos, laneIndex, toGeo);
        return godot::Vector3(result.x, result.y, result.z);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::convert3D: ", e.what());
        return godot::Vector3(0, 0, 0);
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::convert3D: ", e.what());
        return godot::Vector3(0, 0, 0);
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::convert3D: ", e.what());
        return godot::Vector3(0, 0, 0);
    }
}

godot::Vector3 SumoSimulation::convertGeo(double x, double y, bool fromGeo) {
    try {
        auto result = libtraci::Simulation::convertGeo(x, y, fromGeo);
        return godot::Vector3(result.x, result.y, result.z);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::convertGeo: ", e.what());
        return godot::Vector3(0, 0, 0);
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::convertGeo: ", e.what());
        return godot::Vector3(0, 0, 0);
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::convertGeo: ", e.what());
        return godot::Vector3(0, 0, 0);
    }
}

double SumoSimulation::getDistance2D(double x1, double y1, double x2, double y2, bool isGeo, bool isDriving) {
    try {
        auto result = libtraci::Simulation::getDistance2D(x1, y1, x2, y2, isGeo, isDriving);
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getDistance2D: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getDistance2D: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getDistance2D: ", e.what());
        return 0.0;
    }
}

double SumoSimulation::getDistanceRoad(const godot::String& edgeID1, double pos1, const godot::String& edgeID2, double pos2, bool isDriving) {
    try {
        auto result = libtraci::Simulation::getDistanceRoad(std::string(edgeID1.utf8().get_data()), pos1, std::string(edgeID2.utf8().get_data()), pos2, isDriving);
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getDistanceRoad: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getDistanceRoad: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getDistanceRoad: ", e.what());
        return 0.0;
    }
}

godot::Dictionary SumoSimulation::findRoute(const godot::String& fromEdge, const godot::String& toEdge, const godot::String& vType, double depart, int routingMode, double departPos, double arrivalPos) {
    try {
        auto result = libtraci::Simulation::findRoute(std::string(fromEdge.utf8().get_data()), std::string(toEdge.utf8().get_data()), std::string(vType.utf8().get_data()), depart, routingMode, departPos, arrivalPos);
        return SumoTypeHelper::to_godot(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::findRoute: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::findRoute: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::findRoute: ", e.what());
        return godot::Dictionary();
    }
}

godot::String SumoSimulation::getParameter(const godot::String& objectID, const godot::String& key) {
    try {
        auto result = libtraci::Simulation::getParameter(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getParameter: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getParameter: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getParameter: ", e.what());
        return godot::String();
    }
}

void SumoSimulation::setParameter(const godot::String& objectID, const godot::String& key, const godot::String& value) {
    try {
        libtraci::Simulation::setParameter(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), std::string(value.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::setParameter: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::setParameter: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::setParameter: ", e.what());
    }
}

void SumoSimulation::setScale(double value) {
    try {
        libtraci::Simulation::setScale(value);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::setScale: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::setScale: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::setScale: ", e.what());
    }
}

void SumoSimulation::clearPending(const godot::String& routeID) {
    try {
        libtraci::Simulation::clearPending(std::string(routeID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::clearPending: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::clearPending: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::clearPending: ", e.what());
    }
}

void SumoSimulation::saveState(const godot::String& fileName) {
    try {
        libtraci::Simulation::saveState(std::string(fileName.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::saveState: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::saveState: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::saveState: ", e.what());
    }
}

double SumoSimulation::loadState(const godot::String& fileName) {
    try {
        auto result = libtraci::Simulation::loadState(std::string(fileName.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::loadState: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::loadState: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::loadState: ", e.what());
        return 0.0;
    }
}

void SumoSimulation::writeMessage(const godot::String& msg) {
    try {
        libtraci::Simulation::writeMessage(std::string(msg.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::writeMessage: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::writeMessage: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::writeMessage: ", e.what());
    }
}

void SumoSimulation::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::Simulation::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::subscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::subscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::subscribe: ", e.what());
    }
}

void SumoSimulation::unsubscribe(const godot::String& objectID) {
    try {
        libtraci::Simulation::unsubscribe(std::string(objectID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::unsubscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::unsubscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::unsubscribe: ", e.what());
    }
}

void SumoSimulation::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::Simulation::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::subscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::subscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::subscribeContext: ", e.what());
    }
}

void SumoSimulation::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    try {
        libtraci::Simulation::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::unsubscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::unsubscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::unsubscribeContext: ", e.what());
    }
}

godot::Dictionary SumoSimulation::getAllSubscriptionResults() {
    try {
        auto result = libtraci::Simulation::getAllSubscriptionResults();
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoSimulation::getSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::Simulation::getSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoSimulation::getAllContextSubscriptionResults() {
    try {
        auto result = libtraci::Simulation::getAllContextSubscriptionResults();
        return SumoTypeHelper::to_godot_context_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoSimulation::getContextSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::Simulation::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

void SumoSimulation::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    try {
        libtraci::Simulation::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::subscribeParameterWithKey: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::subscribeParameterWithKey: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::subscribeParameterWithKey: ", e.what());
    }
}

void SumoSimulation::subscribe_3(const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary parameters) {
    try {
        libtraci::Simulation::subscribe([&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::subscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::subscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::subscribe: ", e.what());
    }
}

godot::Dictionary SumoSimulation::getSubscriptionResults_1() {
    try {
        auto result = libtraci::Simulation::getSubscriptionResults();
        return SumoTypeHelper::to_godot(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoSimulation::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoSimulation::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoSimulation::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

