#include "SumoParkingArea.h"
#include "../SumoTypeHelper.h"
#include <libsumo/ParkingArea.h>
#include <libsumo/libtraci.h>

void SumoParkingArea::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("getLaneID" , "stopID"), &SumoParkingArea::getLaneID);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("getStartPos" , "stopID"), &SumoParkingArea::getStartPos);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("getEndPos" , "stopID"), &SumoParkingArea::getEndPos);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("getName" , "stopID"), &SumoParkingArea::getName);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("getVehicleCount" , "stopID"), &SumoParkingArea::getVehicleCount);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("getVehicleIDs" , "stopID"), &SumoParkingArea::getVehicleIDs);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("getAcceptedBadges" , "stopID"), &SumoParkingArea::getAcceptedBadges);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("getIDList" ), &SumoParkingArea::getIDList);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("getIDCount" ), &SumoParkingArea::getIDCount);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoParkingArea::getParameter);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoParkingArea::setParameter);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoParkingArea::subscribe);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("unsubscribe" , "objectID"), &SumoParkingArea::unsubscribe);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoParkingArea::subscribeContext);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoParkingArea::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("getAllSubscriptionResults" ), &SumoParkingArea::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoParkingArea::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoParkingArea::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoParkingArea::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoParkingArea::subscribeParameterWithKey);
    godot::ClassDB::bind_static_method("SumoParkingArea", godot::D_METHOD("setAcceptedBadges" , "stopID", "badges"), &SumoParkingArea::setAcceptedBadges);
}

godot::String SumoParkingArea::getLaneID(const godot::String& stopID) {
    try {
        auto result = libtraci::ParkingArea::getLaneID(std::string(stopID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoParkingArea::getLaneID: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoParkingArea::getLaneID: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoParkingArea::getLaneID: ", e.what());
        return godot::String();
    }
}

double SumoParkingArea::getStartPos(const godot::String& stopID) {
    try {
        auto result = libtraci::ParkingArea::getStartPos(std::string(stopID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoParkingArea::getStartPos: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoParkingArea::getStartPos: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoParkingArea::getStartPos: ", e.what());
        return 0.0;
    }
}

double SumoParkingArea::getEndPos(const godot::String& stopID) {
    try {
        auto result = libtraci::ParkingArea::getEndPos(std::string(stopID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoParkingArea::getEndPos: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoParkingArea::getEndPos: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoParkingArea::getEndPos: ", e.what());
        return 0.0;
    }
}

godot::String SumoParkingArea::getName(const godot::String& stopID) {
    try {
        auto result = libtraci::ParkingArea::getName(std::string(stopID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoParkingArea::getName: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoParkingArea::getName: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoParkingArea::getName: ", e.what());
        return godot::String();
    }
}

int SumoParkingArea::getVehicleCount(const godot::String& stopID) {
    try {
        auto result = libtraci::ParkingArea::getVehicleCount(std::string(stopID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoParkingArea::getVehicleCount: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoParkingArea::getVehicleCount: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoParkingArea::getVehicleCount: ", e.what());
        return 0;
    }
}

godot::PackedStringArray SumoParkingArea::getVehicleIDs(const godot::String& stopID) {
    try {
        auto result = libtraci::ParkingArea::getVehicleIDs(std::string(stopID.utf8().get_data()));
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoParkingArea::getVehicleIDs: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoParkingArea::getVehicleIDs: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoParkingArea::getVehicleIDs: ", e.what());
        return godot::PackedStringArray();
    }
}

godot::PackedStringArray SumoParkingArea::getAcceptedBadges(const godot::String& stopID) {
    try {
        auto result = libtraci::ParkingArea::getAcceptedBadges(std::string(stopID.utf8().get_data()));
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoParkingArea::getAcceptedBadges: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoParkingArea::getAcceptedBadges: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoParkingArea::getAcceptedBadges: ", e.what());
        return godot::PackedStringArray();
    }
}

godot::PackedStringArray SumoParkingArea::getIDList() {
    try {
        auto result = libtraci::ParkingArea::getIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoParkingArea::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoParkingArea::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoParkingArea::getIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoParkingArea::getIDCount() {
    try {
        auto result = libtraci::ParkingArea::getIDCount();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoParkingArea::getIDCount: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoParkingArea::getIDCount: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoParkingArea::getIDCount: ", e.what());
        return 0;
    }
}

godot::String SumoParkingArea::getParameter(const godot::String& objectID, const godot::String& param) {
    try {
        auto result = libtraci::ParkingArea::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoParkingArea::getParameter: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoParkingArea::getParameter: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoParkingArea::getParameter: ", e.what());
        return godot::String();
    }
}

void SumoParkingArea::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    try {
        libtraci::ParkingArea::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoParkingArea::setParameter: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoParkingArea::setParameter: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoParkingArea::setParameter: ", e.what());
    }
}

void SumoParkingArea::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::ParkingArea::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoParkingArea::subscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoParkingArea::subscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoParkingArea::subscribe: ", e.what());
    }
}

void SumoParkingArea::unsubscribe(const godot::String& objectID) {
    try {
        libtraci::ParkingArea::unsubscribe(std::string(objectID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoParkingArea::unsubscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoParkingArea::unsubscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoParkingArea::unsubscribe: ", e.what());
    }
}

void SumoParkingArea::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::ParkingArea::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoParkingArea::subscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoParkingArea::subscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoParkingArea::subscribeContext: ", e.what());
    }
}

void SumoParkingArea::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    try {
        libtraci::ParkingArea::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoParkingArea::unsubscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoParkingArea::unsubscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoParkingArea::unsubscribeContext: ", e.what());
    }
}

godot::Dictionary SumoParkingArea::getAllSubscriptionResults() {
    try {
        auto result = libtraci::ParkingArea::getAllSubscriptionResults();
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoParkingArea::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoParkingArea::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoParkingArea::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoParkingArea::getSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::ParkingArea::getSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoParkingArea::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoParkingArea::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoParkingArea::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoParkingArea::getAllContextSubscriptionResults() {
    try {
        auto result = libtraci::ParkingArea::getAllContextSubscriptionResults();
        return SumoTypeHelper::to_godot_context_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoParkingArea::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoParkingArea::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoParkingArea::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoParkingArea::getContextSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::ParkingArea::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoParkingArea::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoParkingArea::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoParkingArea::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

void SumoParkingArea::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    try {
        libtraci::ParkingArea::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoParkingArea::subscribeParameterWithKey: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoParkingArea::subscribeParameterWithKey: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoParkingArea::subscribeParameterWithKey: ", e.what());
    }
}

void SumoParkingArea::setAcceptedBadges(const godot::String& stopID, const godot::PackedStringArray& badges) {
    try {
        libtraci::ParkingArea::setAcceptedBadges(std::string(stopID.utf8().get_data()), [&]() { std::vector<std::string> c_arr; for(int i=0; i<badges.size(); ++i) c_arr.push_back(std::string(badges[i].utf8().get_data())); return c_arr; }());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoParkingArea::setAcceptedBadges: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoParkingArea::setAcceptedBadges: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoParkingArea::setAcceptedBadges: ", e.what());
    }
}

