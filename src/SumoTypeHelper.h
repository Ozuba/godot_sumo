#pragma once

#include <libsumo/TraCIDefs.h>
#include <godot_cpp/variant/dictionary.hpp>
#include <godot_cpp/variant/variant.hpp>
#include <godot_cpp/variant/vector3.hpp>
#include <godot_cpp/variant/packed_string_array.hpp>
#include <godot_cpp/variant/packed_float64_array.hpp>
#include <godot_cpp/variant/packed_int32_array.hpp>
#include <godot_cpp/variant/color.hpp>

class SumoTypeHelper {
public:
    static godot::Dictionary to_godot(const libsumo::TraCIResults& res) {
        godot::Dictionary dict;
        for (const auto& pair : res) {
            int key = pair.first;
            auto val = pair.second;
            
            if (auto v_int = std::dynamic_pointer_cast<libsumo::TraCIInt>(val)) {
                dict[key] = v_int->value;
            } else if (auto v_double = std::dynamic_pointer_cast<libsumo::TraCIDouble>(val)) {
                dict[key] = v_double->value;
            } else if (auto v_string = std::dynamic_pointer_cast<libsumo::TraCIString>(val)) {
                dict[key] = godot::String(v_string->value.c_str());
            } else if (auto v_pos = std::dynamic_pointer_cast<libsumo::TraCIPosition>(val)) {
                dict[key] = godot::Vector3(v_pos->x, v_pos->y, v_pos->z);
            } else if (auto v_sl = std::dynamic_pointer_cast<libsumo::TraCIStringList>(val)) {
                godot::PackedStringArray arr;
                for (const auto& s : v_sl->value) arr.push_back(godot::String(s.c_str()));
                dict[key] = arr;
            } else if (auto v_dl = std::dynamic_pointer_cast<libsumo::TraCIDoubleList>(val)) {
                godot::PackedFloat64Array arr;
                for (auto d : v_dl->value) arr.push_back(d);
                dict[key] = arr;
            } else if (auto v_il = std::dynamic_pointer_cast<libsumo::TraCIIntList>(val)) {
                godot::PackedInt32Array arr;
                for (auto i : v_il->value) arr.push_back(i);
                dict[key] = arr;
            } else if (auto v_color = std::dynamic_pointer_cast<libsumo::TraCIColor>(val)) {
                dict[key] = godot::Color(v_color->r / 255.0f, v_color->g / 255.0f, v_color->b / 255.0f, v_color->a / 255.0f);
            } else if (val != nullptr) {
                dict[key] = godot::String(val->getString().c_str());
            }
        }
        return dict;
    }

    static godot::Dictionary to_godot_subscriptions(const libsumo::SubscriptionResults& res) {
        godot::Dictionary dict;
        for (const auto& pair : res) {
            dict[godot::String(pair.first.c_str())] = to_godot(pair.second);
        }
        return dict;
    }

    static godot::Dictionary to_godot_context_subscriptions(const libsumo::ContextSubscriptionResults& res) {
        godot::Dictionary dict;
        for (const auto& pair : res) {
            dict[godot::String(pair.first.c_str())] = to_godot_subscriptions(pair.second);
        }
        return dict;
    }
};
