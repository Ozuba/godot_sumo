#pragma once
#include <godot_cpp/classes/object.hpp>
#include <godot_cpp/core/class_db.hpp>
#include <godot_cpp/variant/string.hpp>
#include <godot_cpp/variant/packed_string_array.hpp>
#include <godot_cpp/variant/vector3.hpp>
#include <godot_cpp/variant/packed_float64_array.hpp>
#include <godot_cpp/variant/packed_int32_array.hpp>

class SumoSimulation : public godot::Object {
    GDCLASS(SumoSimulation, godot::Object);
protected:
    static void _bind_methods();
public:
    static bool isLibsumo();
    static void switchConnection(const godot::String& label);
    static godot::String getLabel();
    static void setOrder(int order);
    static void load(const godot::PackedStringArray& args);
    static bool hasGUI();
    static bool isLoaded();
    static void step(double time);
    static void executeMove();
    static void close(const godot::String& reason);
    static godot::String getOption(const godot::String& option);
    static int getCurrentTime();
    static double getTime();
    static double getEndTime();
    static int getLoadedNumber();
    static godot::PackedStringArray getLoadedIDList();
    static int getDepartedNumber();
    static godot::PackedStringArray getDepartedIDList();
    static int getArrivedNumber();
    static godot::PackedStringArray getArrivedIDList();
    static int getParkingStartingVehiclesNumber();
    static godot::PackedStringArray getParkingStartingVehiclesIDList();
    static int getParkingEndingVehiclesNumber();
    static godot::PackedStringArray getParkingEndingVehiclesIDList();
    static int getStopStartingVehiclesNumber();
    static godot::PackedStringArray getStopStartingVehiclesIDList();
    static int getStopEndingVehiclesNumber();
    static godot::PackedStringArray getStopEndingVehiclesIDList();
    static int getCollidingVehiclesNumber();
    static godot::PackedStringArray getCollidingVehiclesIDList();
    static int getEmergencyStoppingVehiclesNumber();
    static godot::PackedStringArray getEmergencyStoppingVehiclesIDList();
    static int getStartingTeleportNumber();
    static godot::PackedStringArray getStartingTeleportIDList();
    static int getEndingTeleportNumber();
    static godot::PackedStringArray getEndingTeleportIDList();
    static int getDepartedPersonNumber();
    static godot::PackedStringArray getDepartedPersonIDList();
    static int getArrivedPersonNumber();
    static godot::PackedStringArray getArrivedPersonIDList();
    static godot::PackedStringArray getBusStopIDList();
    static int getBusStopWaiting(const godot::String& stopID);
    static godot::PackedStringArray getBusStopWaitingIDList(const godot::String& stopID);
    static godot::PackedStringArray getPendingVehicles();
    static double getScale();
    static double getDeltaT();
    static godot::PackedVector3Array getNetBoundary();
    static int getMinExpectedNumber();
    static godot::Vector3 convert2D(const godot::String& edgeID, double pos, int laneIndex, bool toGeo);
    static godot::Vector3 convert3D(const godot::String& edgeID, double pos, int laneIndex, bool toGeo);
    static godot::Vector3 convertGeo(double x, double y, bool fromGeo);
    static double getDistance2D(double x1, double y1, double x2, double y2, bool isGeo, bool isDriving);
    static double getDistanceRoad(const godot::String& edgeID1, double pos1, const godot::String& edgeID2, double pos2, bool isDriving);
    static godot::Dictionary findRoute(const godot::String& fromEdge, const godot::String& toEdge, const godot::String& vType, double depart, int routingMode, double departPos, double arrivalPos);
    static godot::String getParameter(const godot::String& objectID, const godot::String& key);
    static void setParameter(const godot::String& objectID, const godot::String& key, const godot::String& value);
    static void setScale(double value);
    static void clearPending(const godot::String& routeID);
    static void saveState(const godot::String& fileName);
    static double loadState(const godot::String& fileName);
    static void writeMessage(const godot::String& msg);
    static void subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params);
    static void unsubscribe(const godot::String& objectID);
    static void subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params);
    static void unsubscribeContext(const godot::String& objectID, int domain, double dist);
    static godot::Dictionary getAllSubscriptionResults();
    static godot::Dictionary getSubscriptionResults(const godot::String& objectID);
    static godot::Dictionary getAllContextSubscriptionResults();
    static godot::Dictionary getContextSubscriptionResults(const godot::String& objectID);
    static void subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime);
    static void subscribe_3(const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary parameters);
    static godot::Dictionary getSubscriptionResults_1();
};
