#pragma once

#include <libsumo/TraCIDefs.h>
#include <godot_cpp/variant/dictionary.hpp>
#include <godot_cpp/variant/variant.hpp>
#include <godot_cpp/variant/vector3.hpp>
#include <godot_cpp/variant/packed_string_array.hpp>
#include <godot_cpp/variant/packed_float64_array.hpp>
#include <godot_cpp/variant/packed_int32_array.hpp>
#include <godot_cpp/variant/color.hpp>
#include <godot_cpp/variant/array.hpp>
#include <godot_cpp/variant/utility_functions.hpp>

class SumoTypeHelper {
public:

    static godot::Dictionary to_godot(const libsumo::TraCIPhase& phase) {
        godot::Dictionary dict;
        dict["duration"] = phase.duration;
        dict["state"] = godot::String(phase.state.c_str());
        dict["minDur"] = phase.minDur;
        dict["maxDur"] = phase.maxDur;
        godot::PackedInt32Array next_arr;
        for (int i : phase.next) next_arr.push_back(i);
        dict["next"] = next_arr;
        dict["name"] = godot::String(phase.name.c_str());
        return dict;
    }

    static godot::Dictionary to_godot(const libsumo::TraCILogic& logic) {
        godot::Dictionary dict;
        dict["programID"] = godot::String(logic.programID.c_str());
        dict["type"] = logic.type;
        dict["currentPhaseIndex"] = logic.currentPhaseIndex;
        godot::Array phases;
        for (auto p : logic.phases) phases.push_back(to_godot(*p));
        dict["phases"] = phases;
        return dict;
    }

    static godot::Array to_godot(const std::vector<libsumo::TraCILogic>& logics) {
        godot::Array arr;
        for (const auto& l : logics) arr.push_back(to_godot(l));
        return arr;
    }

    static godot::Dictionary to_godot(const libsumo::TraCILink& link) {
        godot::Dictionary dict;
        dict["fromLane"] = godot::String(link.fromLane.c_str());
        dict["viaLane"] = godot::String(link.viaLane.c_str());
        dict["toLane"] = godot::String(link.toLane.c_str());
        return dict;
    }

    static godot::Array to_godot(const std::vector<libsumo::TraCILink>& links) {
        godot::Array arr;
        for (const auto& l : links) arr.push_back(to_godot(l));
        return arr;
    }

    static godot::Array to_godot(const std::vector<std::vector<libsumo::TraCILink>>& links) {
        godot::Array arr;
        for (const auto& l : links) arr.push_back(to_godot(l));
        return arr;
    }

    static godot::Dictionary to_godot(const libsumo::TraCIConnection& conn) {
        godot::Dictionary dict;
        dict["approachedLane"] = godot::String(conn.approachedLane.c_str());
        dict["hasPrio"] = conn.hasPrio;
        dict["isOpen"] = conn.isOpen;
        dict["hasFoe"] = conn.hasFoe;
        dict["approachedInternal"] = godot::String(conn.approachedInternal.c_str());
        dict["state"] = godot::String(conn.state.c_str());
        dict["direction"] = godot::String(conn.direction.c_str());
        dict["length"] = conn.length;
        return dict;
    }

    static godot::Array to_godot(const std::vector<libsumo::TraCIConnection>& conns) {
        godot::Array arr;
        for (const auto& c : conns) arr.push_back(to_godot(c));
        return arr;
    }

    static godot::Dictionary to_godot(const libsumo::TraCIStage& stage) {
        godot::Dictionary dict;
        dict["type"] = stage.type;
        dict["vType"] = godot::String(stage.vType.c_str());
        dict["line"] = godot::String(stage.line.c_str());
        dict["destStop"] = godot::String(stage.destStop.c_str());
        godot::PackedStringArray arr;
        for (const auto& s : stage.edges) arr.push_back(godot::String(s.c_str()));
        dict["edges"] = arr;
        dict["travelTime"] = stage.travelTime;
        dict["cost"] = stage.cost;
        dict["length"] = stage.length;
        dict["intended"] = godot::String(stage.intended.c_str());
        dict["depart"] = stage.depart;
        return dict;
    }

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

    static libsumo::TraCIPhase from_godot_phase(const godot::Dictionary& dict) {
        libsumo::TraCIPhase phase;
        if (dict.has("duration")) phase.duration = dict["duration"];
        if (dict.has("state")) phase.state = godot::String(dict["state"]).utf8().get_data();
        if (dict.has("minDur")) phase.minDur = dict["minDur"];
        if (dict.has("maxDur")) phase.maxDur = dict["maxDur"];
        if (dict.has("next")) {
            godot::PackedInt32Array arr = dict["next"];
            for (int i = 0; i < arr.size(); ++i) phase.next.push_back(arr[i]);
        }
        if (dict.has("name")) phase.name = godot::String(dict["name"]).utf8().get_data();
        return phase;
    }

    static libsumo::TraCILogic from_godot_logic(const godot::Dictionary& dict) {
        libsumo::TraCILogic logic;
        if (dict.has("programID")) logic.programID = godot::String(dict["programID"]).utf8().get_data();
        if (dict.has("type")) logic.type = dict["type"];
        if (dict.has("currentPhaseIndex")) logic.currentPhaseIndex = dict["currentPhaseIndex"];
        if (dict.has("phases")) {
            godot::Array arr = dict["phases"];
            for (int i = 0; i < arr.size(); ++i) {
                logic.phases.push_back(std::make_shared<libsumo::TraCIPhase>(from_godot_phase(arr[i])));
            }
        }
        return logic;
    }

    static libsumo::TraCIStage from_godot_stage(const godot::Dictionary& dict) {
        libsumo::TraCIStage stage;
        if (dict.has("type")) stage.type = dict["type"];
        if (dict.has("vType")) stage.vType = godot::String(dict["vType"]).utf8().get_data();
        if (dict.has("line")) stage.line = godot::String(dict["line"]).utf8().get_data();
        if (dict.has("destStop")) stage.destStop = godot::String(dict["destStop"]).utf8().get_data();
        if (dict.has("edges")) {
            godot::PackedStringArray arr = dict["edges"];
            for (int i = 0; i < arr.size(); ++i) stage.edges.push_back(godot::String(arr[i]).utf8().get_data());
        }
        if (dict.has("travelTime")) stage.travelTime = dict["travelTime"];
        if (dict.has("cost")) stage.cost = dict["cost"];
        if (dict.has("length")) stage.length = dict["length"];
        if (dict.has("intended")) stage.intended = godot::String(dict["intended"]).utf8().get_data();
        if (dict.has("depart")) stage.depart = dict["depart"];
        return stage;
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
