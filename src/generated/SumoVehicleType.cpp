#include "SumoVehicleType.h"
#include "../SumoTypeHelper.h"
#include <libsumo/VehicleType.h>
#include <libsumo/libtraci.h>

void SumoVehicleType::_bind_methods() {
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getLength" , "typeID"), &SumoVehicleType::getLength);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getMaxSpeed" , "typeID"), &SumoVehicleType::getMaxSpeed);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getVehicleClass" , "typeID"), &SumoVehicleType::getVehicleClass);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getSpeedFactor" , "typeID"), &SumoVehicleType::getSpeedFactor);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getAccel" , "typeID"), &SumoVehicleType::getAccel);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getDecel" , "typeID"), &SumoVehicleType::getDecel);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getEmergencyDecel" , "typeID"), &SumoVehicleType::getEmergencyDecel);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getApparentDecel" , "typeID"), &SumoVehicleType::getApparentDecel);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getImperfection" , "typeID"), &SumoVehicleType::getImperfection);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getTau" , "typeID"), &SumoVehicleType::getTau);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getEmissionClass" , "typeID"), &SumoVehicleType::getEmissionClass);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getShapeClass" , "typeID"), &SumoVehicleType::getShapeClass);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getMinGap" , "typeID"), &SumoVehicleType::getMinGap);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getWidth" , "typeID"), &SumoVehicleType::getWidth);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getHeight" , "typeID"), &SumoVehicleType::getHeight);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getMass" , "typeID"), &SumoVehicleType::getMass);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getMinGapLat" , "typeID"), &SumoVehicleType::getMinGapLat);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getMaxSpeedLat" , "typeID"), &SumoVehicleType::getMaxSpeedLat);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getLateralAlignment" , "typeID"), &SumoVehicleType::getLateralAlignment);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getPersonCapacity" , "typeID"), &SumoVehicleType::getPersonCapacity);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getActionStepLength" , "typeID"), &SumoVehicleType::getActionStepLength);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getSpeedDeviation" , "typeID"), &SumoVehicleType::getSpeedDeviation);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getBoardingDuration" , "typeID"), &SumoVehicleType::getBoardingDuration);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getImpatience" , "typeID"), &SumoVehicleType::getImpatience);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getIDList" ), &SumoVehicleType::getIDList);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getIDCount" ), &SumoVehicleType::getIDCount);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getParameter" , "objectID", "param"), &SumoVehicleType::getParameter);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setParameter" , "objectID", "param", "value"), &SumoVehicleType::setParameter);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setLength" , "typeID", "length"), &SumoVehicleType::setLength);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setMaxSpeed" , "typeID", "speed"), &SumoVehicleType::setMaxSpeed);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setVehicleClass" , "typeID", "clazz"), &SumoVehicleType::setVehicleClass);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setSpeedFactor" , "typeID", "factor"), &SumoVehicleType::setSpeedFactor);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setAccel" , "typeID", "accel"), &SumoVehicleType::setAccel);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setDecel" , "typeID", "decel"), &SumoVehicleType::setDecel);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setEmergencyDecel" , "typeID", "decel"), &SumoVehicleType::setEmergencyDecel);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setApparentDecel" , "typeID", "decel"), &SumoVehicleType::setApparentDecel);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setImperfection" , "typeID", "imperfection"), &SumoVehicleType::setImperfection);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setTau" , "typeID", "tau"), &SumoVehicleType::setTau);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setEmissionClass" , "typeID", "clazz"), &SumoVehicleType::setEmissionClass);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setShapeClass" , "typeID", "shapeClass"), &SumoVehicleType::setShapeClass);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setWidth" , "typeID", "width"), &SumoVehicleType::setWidth);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setHeight" , "typeID", "height"), &SumoVehicleType::setHeight);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setMass" , "typeID", "mass"), &SumoVehicleType::setMass);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setMinGap" , "typeID", "minGap"), &SumoVehicleType::setMinGap);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setMinGapLat" , "typeID", "minGapLat"), &SumoVehicleType::setMinGapLat);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setMaxSpeedLat" , "typeID", "speed"), &SumoVehicleType::setMaxSpeedLat);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setLateralAlignment" , "typeID", "latAlignment"), &SumoVehicleType::setLateralAlignment);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setActionStepLength" , "typeID", "actionStepLength", "resetActionOffset"), &SumoVehicleType::setActionStepLength);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setBoardingDuration" , "typeID", "boardingDuration"), &SumoVehicleType::setBoardingDuration);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setImpatience" , "typeID", "impatience"), &SumoVehicleType::setImpatience);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("copy" , "origTypeID", "newTypeID"), &SumoVehicleType::copy);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setSpeedDeviation" , "typeID", "deviation"), &SumoVehicleType::setSpeedDeviation);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getScale" , "typeID"), &SumoVehicleType::getScale);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("setScale" , "typeID", "value"), &SumoVehicleType::setScale);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("subscribe" , "objectID", "varIDs", "begin", "end", "params"), &SumoVehicleType::subscribe);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("unsubscribe" , "objectID"), &SumoVehicleType::unsubscribe);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("subscribeContext" , "objectID", "domain", "dist", "varIDs", "begin", "end", "params"), &SumoVehicleType::subscribeContext);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("unsubscribeContext" , "objectID", "domain", "dist"), &SumoVehicleType::unsubscribeContext);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getAllSubscriptionResults" ), &SumoVehicleType::getAllSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getSubscriptionResults" , "objectID"), &SumoVehicleType::getSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getAllContextSubscriptionResults" ), &SumoVehicleType::getAllContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("getContextSubscriptionResults" , "objectID"), &SumoVehicleType::getContextSubscriptionResults);
    godot::ClassDB::bind_static_method("SumoVehicleType", godot::D_METHOD("subscribeParameterWithKey" , "objectID", "key", "beginTime", "endTime"), &SumoVehicleType::subscribeParameterWithKey);
}

double SumoVehicleType::getLength(const godot::String& typeID) {
    try {
        auto result = libtraci::VehicleType::getLength(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::getLength: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::getLength: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::getLength: ", e.what());
        return 0.0;
    }
}

double SumoVehicleType::getMaxSpeed(const godot::String& typeID) {
    try {
        auto result = libtraci::VehicleType::getMaxSpeed(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::getMaxSpeed: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::getMaxSpeed: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::getMaxSpeed: ", e.what());
        return 0.0;
    }
}

godot::String SumoVehicleType::getVehicleClass(const godot::String& typeID) {
    try {
        auto result = libtraci::VehicleType::getVehicleClass(std::string(typeID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::getVehicleClass: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::getVehicleClass: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::getVehicleClass: ", e.what());
        return godot::String();
    }
}

double SumoVehicleType::getSpeedFactor(const godot::String& typeID) {
    try {
        auto result = libtraci::VehicleType::getSpeedFactor(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::getSpeedFactor: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::getSpeedFactor: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::getSpeedFactor: ", e.what());
        return 0.0;
    }
}

double SumoVehicleType::getAccel(const godot::String& typeID) {
    try {
        auto result = libtraci::VehicleType::getAccel(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::getAccel: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::getAccel: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::getAccel: ", e.what());
        return 0.0;
    }
}

double SumoVehicleType::getDecel(const godot::String& typeID) {
    try {
        auto result = libtraci::VehicleType::getDecel(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::getDecel: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::getDecel: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::getDecel: ", e.what());
        return 0.0;
    }
}

double SumoVehicleType::getEmergencyDecel(const godot::String& typeID) {
    try {
        auto result = libtraci::VehicleType::getEmergencyDecel(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::getEmergencyDecel: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::getEmergencyDecel: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::getEmergencyDecel: ", e.what());
        return 0.0;
    }
}

double SumoVehicleType::getApparentDecel(const godot::String& typeID) {
    try {
        auto result = libtraci::VehicleType::getApparentDecel(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::getApparentDecel: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::getApparentDecel: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::getApparentDecel: ", e.what());
        return 0.0;
    }
}

double SumoVehicleType::getImperfection(const godot::String& typeID) {
    try {
        auto result = libtraci::VehicleType::getImperfection(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::getImperfection: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::getImperfection: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::getImperfection: ", e.what());
        return 0.0;
    }
}

double SumoVehicleType::getTau(const godot::String& typeID) {
    try {
        auto result = libtraci::VehicleType::getTau(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::getTau: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::getTau: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::getTau: ", e.what());
        return 0.0;
    }
}

godot::String SumoVehicleType::getEmissionClass(const godot::String& typeID) {
    try {
        auto result = libtraci::VehicleType::getEmissionClass(std::string(typeID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::getEmissionClass: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::getEmissionClass: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::getEmissionClass: ", e.what());
        return godot::String();
    }
}

godot::String SumoVehicleType::getShapeClass(const godot::String& typeID) {
    try {
        auto result = libtraci::VehicleType::getShapeClass(std::string(typeID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::getShapeClass: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::getShapeClass: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::getShapeClass: ", e.what());
        return godot::String();
    }
}

double SumoVehicleType::getMinGap(const godot::String& typeID) {
    try {
        auto result = libtraci::VehicleType::getMinGap(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::getMinGap: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::getMinGap: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::getMinGap: ", e.what());
        return 0.0;
    }
}

double SumoVehicleType::getWidth(const godot::String& typeID) {
    try {
        auto result = libtraci::VehicleType::getWidth(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::getWidth: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::getWidth: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::getWidth: ", e.what());
        return 0.0;
    }
}

double SumoVehicleType::getHeight(const godot::String& typeID) {
    try {
        auto result = libtraci::VehicleType::getHeight(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::getHeight: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::getHeight: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::getHeight: ", e.what());
        return 0.0;
    }
}

double SumoVehicleType::getMass(const godot::String& typeID) {
    try {
        auto result = libtraci::VehicleType::getMass(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::getMass: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::getMass: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::getMass: ", e.what());
        return 0.0;
    }
}

double SumoVehicleType::getMinGapLat(const godot::String& typeID) {
    try {
        auto result = libtraci::VehicleType::getMinGapLat(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::getMinGapLat: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::getMinGapLat: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::getMinGapLat: ", e.what());
        return 0.0;
    }
}

double SumoVehicleType::getMaxSpeedLat(const godot::String& typeID) {
    try {
        auto result = libtraci::VehicleType::getMaxSpeedLat(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::getMaxSpeedLat: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::getMaxSpeedLat: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::getMaxSpeedLat: ", e.what());
        return 0.0;
    }
}

godot::String SumoVehicleType::getLateralAlignment(const godot::String& typeID) {
    try {
        auto result = libtraci::VehicleType::getLateralAlignment(std::string(typeID.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::getLateralAlignment: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::getLateralAlignment: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::getLateralAlignment: ", e.what());
        return godot::String();
    }
}

int SumoVehicleType::getPersonCapacity(const godot::String& typeID) {
    try {
        auto result = libtraci::VehicleType::getPersonCapacity(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::getPersonCapacity: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::getPersonCapacity: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::getPersonCapacity: ", e.what());
        return 0;
    }
}

double SumoVehicleType::getActionStepLength(const godot::String& typeID) {
    try {
        auto result = libtraci::VehicleType::getActionStepLength(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::getActionStepLength: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::getActionStepLength: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::getActionStepLength: ", e.what());
        return 0.0;
    }
}

double SumoVehicleType::getSpeedDeviation(const godot::String& typeID) {
    try {
        auto result = libtraci::VehicleType::getSpeedDeviation(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::getSpeedDeviation: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::getSpeedDeviation: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::getSpeedDeviation: ", e.what());
        return 0.0;
    }
}

double SumoVehicleType::getBoardingDuration(const godot::String& typeID) {
    try {
        auto result = libtraci::VehicleType::getBoardingDuration(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::getBoardingDuration: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::getBoardingDuration: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::getBoardingDuration: ", e.what());
        return 0.0;
    }
}

double SumoVehicleType::getImpatience(const godot::String& typeID) {
    try {
        auto result = libtraci::VehicleType::getImpatience(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::getImpatience: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::getImpatience: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::getImpatience: ", e.what());
        return 0.0;
    }
}

godot::PackedStringArray SumoVehicleType::getIDList() {
    try {
        auto result = libtraci::VehicleType::getIDList();
        return [&]() { godot::PackedStringArray gd_arr; for(const auto& v : result) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }();
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::getIDList: ", e.what());
        return godot::PackedStringArray();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::getIDList: ", e.what());
        return godot::PackedStringArray();
    }
}

int SumoVehicleType::getIDCount() {
    try {
        auto result = libtraci::VehicleType::getIDCount();
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::getIDCount: ", e.what());
        return 0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::getIDCount: ", e.what());
        return 0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::getIDCount: ", e.what());
        return 0;
    }
}

godot::String SumoVehicleType::getParameter(const godot::String& objectID, const godot::String& param) {
    try {
        auto result = libtraci::VehicleType::getParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()));
        return godot::String(result.c_str());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::getParameter: ", e.what());
        return godot::String();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::getParameter: ", e.what());
        return godot::String();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::getParameter: ", e.what());
        return godot::String();
    }
}

void SumoVehicleType::setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value) {
    try {
        libtraci::VehicleType::setParameter(std::string(objectID.utf8().get_data()), std::string(param.utf8().get_data()), std::string(value.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::setParameter: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::setParameter: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::setParameter: ", e.what());
    }
}

void SumoVehicleType::setLength(const godot::String& typeID, double length) {
    try {
        libtraci::VehicleType::setLength(std::string(typeID.utf8().get_data()), length);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::setLength: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::setLength: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::setLength: ", e.what());
    }
}

void SumoVehicleType::setMaxSpeed(const godot::String& typeID, double speed) {
    try {
        libtraci::VehicleType::setMaxSpeed(std::string(typeID.utf8().get_data()), speed);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::setMaxSpeed: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::setMaxSpeed: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::setMaxSpeed: ", e.what());
    }
}

void SumoVehicleType::setVehicleClass(const godot::String& typeID, const godot::String& clazz) {
    try {
        libtraci::VehicleType::setVehicleClass(std::string(typeID.utf8().get_data()), std::string(clazz.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::setVehicleClass: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::setVehicleClass: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::setVehicleClass: ", e.what());
    }
}

void SumoVehicleType::setSpeedFactor(const godot::String& typeID, double factor) {
    try {
        libtraci::VehicleType::setSpeedFactor(std::string(typeID.utf8().get_data()), factor);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::setSpeedFactor: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::setSpeedFactor: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::setSpeedFactor: ", e.what());
    }
}

void SumoVehicleType::setAccel(const godot::String& typeID, double accel) {
    try {
        libtraci::VehicleType::setAccel(std::string(typeID.utf8().get_data()), accel);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::setAccel: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::setAccel: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::setAccel: ", e.what());
    }
}

void SumoVehicleType::setDecel(const godot::String& typeID, double decel) {
    try {
        libtraci::VehicleType::setDecel(std::string(typeID.utf8().get_data()), decel);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::setDecel: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::setDecel: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::setDecel: ", e.what());
    }
}

void SumoVehicleType::setEmergencyDecel(const godot::String& typeID, double decel) {
    try {
        libtraci::VehicleType::setEmergencyDecel(std::string(typeID.utf8().get_data()), decel);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::setEmergencyDecel: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::setEmergencyDecel: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::setEmergencyDecel: ", e.what());
    }
}

void SumoVehicleType::setApparentDecel(const godot::String& typeID, double decel) {
    try {
        libtraci::VehicleType::setApparentDecel(std::string(typeID.utf8().get_data()), decel);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::setApparentDecel: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::setApparentDecel: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::setApparentDecel: ", e.what());
    }
}

void SumoVehicleType::setImperfection(const godot::String& typeID, double imperfection) {
    try {
        libtraci::VehicleType::setImperfection(std::string(typeID.utf8().get_data()), imperfection);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::setImperfection: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::setImperfection: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::setImperfection: ", e.what());
    }
}

void SumoVehicleType::setTau(const godot::String& typeID, double tau) {
    try {
        libtraci::VehicleType::setTau(std::string(typeID.utf8().get_data()), tau);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::setTau: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::setTau: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::setTau: ", e.what());
    }
}

void SumoVehicleType::setEmissionClass(const godot::String& typeID, const godot::String& clazz) {
    try {
        libtraci::VehicleType::setEmissionClass(std::string(typeID.utf8().get_data()), std::string(clazz.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::setEmissionClass: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::setEmissionClass: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::setEmissionClass: ", e.what());
    }
}

void SumoVehicleType::setShapeClass(const godot::String& typeID, const godot::String& shapeClass) {
    try {
        libtraci::VehicleType::setShapeClass(std::string(typeID.utf8().get_data()), std::string(shapeClass.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::setShapeClass: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::setShapeClass: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::setShapeClass: ", e.what());
    }
}

void SumoVehicleType::setWidth(const godot::String& typeID, double width) {
    try {
        libtraci::VehicleType::setWidth(std::string(typeID.utf8().get_data()), width);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::setWidth: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::setWidth: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::setWidth: ", e.what());
    }
}

void SumoVehicleType::setHeight(const godot::String& typeID, double height) {
    try {
        libtraci::VehicleType::setHeight(std::string(typeID.utf8().get_data()), height);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::setHeight: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::setHeight: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::setHeight: ", e.what());
    }
}

void SumoVehicleType::setMass(const godot::String& typeID, double mass) {
    try {
        libtraci::VehicleType::setMass(std::string(typeID.utf8().get_data()), mass);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::setMass: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::setMass: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::setMass: ", e.what());
    }
}

void SumoVehicleType::setMinGap(const godot::String& typeID, double minGap) {
    try {
        libtraci::VehicleType::setMinGap(std::string(typeID.utf8().get_data()), minGap);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::setMinGap: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::setMinGap: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::setMinGap: ", e.what());
    }
}

void SumoVehicleType::setMinGapLat(const godot::String& typeID, double minGapLat) {
    try {
        libtraci::VehicleType::setMinGapLat(std::string(typeID.utf8().get_data()), minGapLat);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::setMinGapLat: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::setMinGapLat: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::setMinGapLat: ", e.what());
    }
}

void SumoVehicleType::setMaxSpeedLat(const godot::String& typeID, double speed) {
    try {
        libtraci::VehicleType::setMaxSpeedLat(std::string(typeID.utf8().get_data()), speed);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::setMaxSpeedLat: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::setMaxSpeedLat: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::setMaxSpeedLat: ", e.what());
    }
}

void SumoVehicleType::setLateralAlignment(const godot::String& typeID, const godot::String& latAlignment) {
    try {
        libtraci::VehicleType::setLateralAlignment(std::string(typeID.utf8().get_data()), std::string(latAlignment.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::setLateralAlignment: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::setLateralAlignment: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::setLateralAlignment: ", e.what());
    }
}

void SumoVehicleType::setActionStepLength(const godot::String& typeID, double actionStepLength, bool resetActionOffset) {
    try {
        libtraci::VehicleType::setActionStepLength(std::string(typeID.utf8().get_data()), actionStepLength, resetActionOffset);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::setActionStepLength: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::setActionStepLength: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::setActionStepLength: ", e.what());
    }
}

void SumoVehicleType::setBoardingDuration(const godot::String& typeID, double boardingDuration) {
    try {
        libtraci::VehicleType::setBoardingDuration(std::string(typeID.utf8().get_data()), boardingDuration);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::setBoardingDuration: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::setBoardingDuration: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::setBoardingDuration: ", e.what());
    }
}

void SumoVehicleType::setImpatience(const godot::String& typeID, double impatience) {
    try {
        libtraci::VehicleType::setImpatience(std::string(typeID.utf8().get_data()), impatience);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::setImpatience: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::setImpatience: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::setImpatience: ", e.what());
    }
}

void SumoVehicleType::copy(const godot::String& origTypeID, const godot::String& newTypeID) {
    try {
        libtraci::VehicleType::copy(std::string(origTypeID.utf8().get_data()), std::string(newTypeID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::copy: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::copy: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::copy: ", e.what());
    }
}

void SumoVehicleType::setSpeedDeviation(const godot::String& typeID, double deviation) {
    try {
        libtraci::VehicleType::setSpeedDeviation(std::string(typeID.utf8().get_data()), deviation);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::setSpeedDeviation: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::setSpeedDeviation: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::setSpeedDeviation: ", e.what());
    }
}

double SumoVehicleType::getScale(const godot::String& typeID) {
    try {
        auto result = libtraci::VehicleType::getScale(std::string(typeID.utf8().get_data()));
        return result;
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::getScale: ", e.what());
        return 0.0;
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::getScale: ", e.what());
        return 0.0;
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::getScale: ", e.what());
        return 0.0;
    }
}

void SumoVehicleType::setScale(const godot::String& typeID, double value) {
    try {
        libtraci::VehicleType::setScale(std::string(typeID.utf8().get_data()), value);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::setScale: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::setScale: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::setScale: ", e.what());
    }
}

void SumoVehicleType::subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::VehicleType::subscribe(std::string(objectID.utf8().get_data()), [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::subscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::subscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::subscribe: ", e.what());
    }
}

void SumoVehicleType::unsubscribe(const godot::String& objectID) {
    try {
        libtraci::VehicleType::unsubscribe(std::string(objectID.utf8().get_data()));
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::unsubscribe: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::unsubscribe: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::unsubscribe: ", e.what());
    }
}

void SumoVehicleType::subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params) {
    try {
        libtraci::VehicleType::subscribeContext(std::string(objectID.utf8().get_data()), domain, dist, [&]() { std::vector<int> c_arr; for(int i=0; i<varIDs.size(); ++i) c_arr.push_back(varIDs[i]); return c_arr; }(), begin, end, libsumo::TraCIResults());
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::subscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::subscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::subscribeContext: ", e.what());
    }
}

void SumoVehicleType::unsubscribeContext(const godot::String& objectID, int domain, double dist) {
    try {
        libtraci::VehicleType::unsubscribeContext(std::string(objectID.utf8().get_data()), domain, dist);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::unsubscribeContext: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::unsubscribeContext: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::unsubscribeContext: ", e.what());
    }
}

godot::Dictionary SumoVehicleType::getAllSubscriptionResults() {
    try {
        auto result = libtraci::VehicleType::getAllSubscriptionResults();
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::getAllSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoVehicleType::getSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::VehicleType::getSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::getSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoVehicleType::getAllContextSubscriptionResults() {
    try {
        auto result = libtraci::VehicleType::getAllContextSubscriptionResults();
        return SumoTypeHelper::to_godot_context_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::getAllContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

godot::Dictionary SumoVehicleType::getContextSubscriptionResults(const godot::String& objectID) {
    try {
        auto result = libtraci::VehicleType::getContextSubscriptionResults(std::string(objectID.utf8().get_data()));
        return SumoTypeHelper::to_godot_subscriptions(result);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::getContextSubscriptionResults: ", e.what());
        return godot::Dictionary();
    }
}

void SumoVehicleType::subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime) {
    try {
        libtraci::VehicleType::subscribeParameterWithKey(std::string(objectID.utf8().get_data()), std::string(key.utf8().get_data()), beginTime, endTime);
    } catch (const libsumo::TraCIException& e) {
        godot::UtilityFunctions::printerr("TraCIException in SumoVehicleType::subscribeParameterWithKey: ", e.what());
    } catch (const libsumo::FatalTraCIError& e) {
        godot::UtilityFunctions::printerr("FatalTraCIError in SumoVehicleType::subscribeParameterWithKey: ", e.what());
    } catch (const std::exception& e) {
        godot::UtilityFunctions::printerr("Exception in SumoVehicleType::subscribeParameterWithKey: ", e.what());
    }
}

