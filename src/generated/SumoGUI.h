#pragma once
#include <godot_cpp/classes/object.hpp>
#include <godot_cpp/core/class_db.hpp>
#include <godot_cpp/variant/string.hpp>
#include <godot_cpp/variant/packed_string_array.hpp>
#include <godot_cpp/variant/vector3.hpp>
#include <godot_cpp/variant/packed_float64_array.hpp>
#include <godot_cpp/variant/packed_int32_array.hpp>

class SumoGUI : public godot::Object {
    GDCLASS(SumoGUI, godot::Object);
protected:
    static void _bind_methods();
public:
    static double getZoom(const godot::String& viewID);
    static double getAngle(const godot::String& viewID);
    static godot::Vector3 getOffset(const godot::String& viewID);
    static godot::String getSchema(const godot::String& viewID);
    static godot::PackedVector3Array getBoundary(const godot::String& viewID);
    static bool hasView(const godot::String& viewID);
    static godot::String getTrackedVehicle(const godot::String& viewID);
    static bool isSelected(const godot::String& objID, const godot::String& objType);
    static void setZoom(const godot::String& viewID, double zoom);
    static void setAngle(const godot::String& viewID, double angle);
    static void setOffset(const godot::String& viewID, double x, double y);
    static void setSchema(const godot::String& viewID, const godot::String& schemeName);
    static void setBoundary(const godot::String& viewID, double xmin, double ymin, double xmax, double ymax);
    static void trackVehicle(const godot::String& viewID, const godot::String& vehID);
    static void screenshot(const godot::String& viewID, const godot::String& filename, int width, int height);
    static void track_1(const godot::String& objID, const godot::String& viewID);
    static void toggleSelection(const godot::String& objID, const godot::String& objType);
    static void addView(const godot::String& viewID, const godot::String& schemeName, bool in3D);
    static void removeView(const godot::String& viewID);
    static godot::PackedStringArray getIDList();
    static int getIDCount();
    static godot::String getParameter(const godot::String& objectID, const godot::String& param);
    static void setParameter(const godot::String& objectID, const godot::String& param, const godot::String& value);
    static void subscribe(const godot::String& objectID, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params);
    static void unsubscribe(const godot::String& objectID);
    static void subscribeContext(const godot::String& objectID, int domain, double dist, const godot::PackedInt32Array& varIDs, double begin, double end, godot::Dictionary params);
    static void unsubscribeContext(const godot::String& objectID, int domain, double dist);
    static godot::Dictionary getAllSubscriptionResults();
    static godot::Dictionary getSubscriptionResults(const godot::String& objectID);
    static godot::Dictionary getAllContextSubscriptionResults();
    static godot::Dictionary getContextSubscriptionResults(const godot::String& objectID);
    static void subscribeParameterWithKey(const godot::String& objectID, const godot::String& key, double beginTime, double endTime);
};
