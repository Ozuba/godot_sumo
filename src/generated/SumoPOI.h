#pragma once
#include <godot_cpp/classes/object.hpp>
#include <godot_cpp/core/class_db.hpp>
#include <godot_cpp/variant/string.hpp>
#include <godot_cpp/variant/packed_string_array.hpp>
#include <godot_cpp/variant/vector3.hpp>
#include <godot_cpp/variant/packed_float64_array.hpp>
#include <godot_cpp/variant/packed_int32_array.hpp>

class SumoPOI : public godot::Object {
    GDCLASS(SumoPOI, godot::Object);
protected:
    static void _bind_methods();
public:
    static godot::String getType(const godot::String& poiID);
    static godot::Vector3 getPosition(const godot::String& poiID, bool includeZ);
    static double getWidth(const godot::String& poiID);
    static double getHeight(const godot::String& poiID);
    static double getAngle(const godot::String& poiID);
    static godot::String getImageFile(const godot::String& poiID);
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
    static void setType(const godot::String& poiID, const godot::String& poiType);
    static void setPosition(const godot::String& poiID, double x, double y);
    static void setWidth(const godot::String& poiID, double width);
    static void setHeight(const godot::String& poiID, double height);
    static void setAngle(const godot::String& poiID, double angle);
    static void setImageFile(const godot::String& poiID, const godot::String& imageFile);
    static bool remove(const godot::String& poiID, int layer);
};
