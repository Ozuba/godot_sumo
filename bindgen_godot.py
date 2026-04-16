import clang.cindex
import os
import glob
import sys

# Ensure this path is correct for your system
clang.cindex.Config.set_library_file('/usr/lib/llvm-18/lib/libclang.so.1')

LIBSUMO_DIR = 'sumo/src/libsumo'
OUTPUT_DIR = 'src/generated'

HEADERS_TO_PARSE = [
    "Edge.h", "GUI.h", "InductionLoop.h", "Junction.h", "LaneArea.h", "Lane.h", 
    "MultiEntryExit.h", "POI.h", "Polygon.h", "Route.h", "Simulation.h", 
    "TrafficLight.h", "VehicleType.h", "Vehicle.h", "Person.h", "Calibrator.h", 
    "BusStop.h", "ParkingArea.h", "ChargingStation.h", "OverheadWire.h", 
    "Rerouter.h", "MeanData.h", "VariableSpeedSign.h", "RouteProbe.h"
]

def to_godot_type(cpp_type):
    # Base stripping
    base_type = cpp_type.replace('const ', '').replace('&', '').strip()
    
    if base_type == 'std::string':
        return 'godot::String'
    if base_type == 'std::vector<std::string>':
        return 'godot::PackedStringArray'
    if base_type in ['double', 'float']:
        return 'double'
    if base_type in ['int', 'unsigned int', 'long', 'short']:
        return 'int'
    if base_type == 'bool':
        return 'bool'
    if base_type == 'libsumo::TraCIPosition':
        return 'godot::Vector3' # Mapping to 3D by default
    if base_type == 'std::vector<double>':
        return 'godot::PackedFloat64Array'
    if base_type == 'std::vector<int>':
        return 'godot::PackedInt32Array'
    if base_type == 'libsumo::TraCIResults':
        return 'godot::Dictionary'
    if base_type == 'libsumo::SubscriptionResults':
        return 'godot::Dictionary'
    if base_type == 'libsumo::ContextSubscriptionResults':
        return 'godot::Dictionary'
    
    if base_type == 'libsumo::TraCIPositionVector':
        return 'godot::PackedVector3Array'
    if base_type in ['libsumo::TraCILogic', 'libsumo::TraCIPhase', 'libsumo::TraCILink', 'libsumo::TraCIConnection', 'libsumo::TraCIStage', 'libsumo::TraCIResult']:
        return 'godot::Dictionary'
    if 'std::vector<libsumo::TraCILogic>' in base_type or 'std::vector<libsumo::TraCILink>' in base_type or 'std::vector<std::vector<libsumo::TraCILink>>' in base_type or 'std::vector<libsumo::TraCIConnection>' in base_type:
        return 'godot::Array'
    
    # Generic unhandled for now
    return None

def type_conversion_to_godot(cpp_type, var_name):
    # Returns code converting cpp type to godot type
    g_type = to_godot_type(cpp_type)
    base_type = cpp_type.replace('const ', '').replace('&', '').strip()
    
    if g_type == 'godot::String':
        return f"godot::String({var_name}.c_str())"
    if g_type == 'godot::PackedStringArray':
        return f"[&]() {{ godot::PackedStringArray gd_arr; for(const auto& v : {var_name}) gd_arr.push_back(godot::String(v.c_str())); return gd_arr; }}()"
    if g_type == 'godot::Vector3':
        return f"godot::Vector3({var_name}.x, {var_name}.y, {var_name}.z)"
    if g_type == 'godot::PackedVector3Array':
        return f"[&]() {{ godot::PackedVector3Array gd_arr; for(const auto& p : {var_name}.value) gd_arr.push_back(godot::Vector3(p.x, p.y, p.z)); return gd_arr; }}()"
    if g_type in ['godot::PackedFloat64Array', 'godot::PackedInt32Array']:
        return f"[&]() {{ {g_type} gd_arr; for(const auto& v : {var_name}) gd_arr.push_back(v); return gd_arr; }}()"
    if g_type == 'godot::Dictionary':
        if 'ContextSubscriptionResults' in cpp_type:
            return f"SumoTypeHelper::to_godot_context_subscriptions({var_name})"
        elif 'SubscriptionResults' in cpp_type:
            return f"SumoTypeHelper::to_godot_subscriptions({var_name})"
        else:
            return f"SumoTypeHelper::to_godot({var_name})"
    if g_type == 'godot::Array':
        return f"SumoTypeHelper::to_godot({var_name})"
    
    return var_name # direct cast (int, double, bool)


def type_conversion_to_cpp(cpp_type, var_name):
    base_type = cpp_type.replace('const ', '').replace('&', '').strip()
    g_type = to_godot_type(cpp_type)
    
    if base_type == 'std::string':
        return f"std::string({var_name}.utf8().get_data())"
    if base_type == 'std::vector<std::string>':
        return f"[&]() {{ std::vector<std::string> c_arr; for(int i=0; i<{var_name}.size(); ++i) c_arr.push_back(std::string({var_name}[i].utf8().get_data())); return c_arr; }}()"
    if base_type == 'libsumo::TraCIPosition':
        return f"[&]() {{ libsumo::TraCIPosition p; p.x={var_name}.x; p.y={var_name}.y; p.z={var_name}.z; return p; }}()"
    if base_type == 'libsumo::TraCIPositionVector':
        return f"[&]() {{ libsumo::TraCIPositionVector c_arr; for(int i=0; i<{var_name}.size(); ++i) {{ libsumo::TraCIPosition p; p.x={var_name}[i].x; p.y={var_name}[i].y; p.z={var_name}[i].z; c_arr.value.push_back(p); }} return c_arr; }}()"
    if base_type in ['std::vector<double>', 'std::vector<int>']:
        c_type = "double" if "double" in base_type else "int"
        return f"[&]() {{ std::vector<{c_type}> c_arr; for(int i=0; i<{var_name}.size(); ++i) c_arr.push_back({var_name}[i]); return c_arr; }}()"
    if base_type == 'libsumo::TraCIResults':
        return f"libsumo::TraCIResults()"
    if base_type == 'libsumo::TraCILogic':
        return f"SumoTypeHelper::from_godot_logic({var_name})"
    if base_type == 'libsumo::TraCIStage':
        return f"SumoTypeHelper::from_godot_stage({var_name})"
    
    return var_name

def parse_header(header_name):
    file_path = os.path.join(LIBSUMO_DIR, header_name)
    if not os.path.exists(file_path):
        return None
    
    index = clang.cindex.Index.create()
    tu = index.parse(file_path, args=[
        '-std=c++17', 
        '-x', 'c++', 
        f'-I{LIBSUMO_DIR}',
        '-I/usr/lib/llvm-18/lib/clang/18/include',
        '-DLIBSUMO_NAMESPACE=libsumo',
        '-DLIBTRACI'
    ])
    
    if tu.diagnostics:
        for diag in tu.diagnostics:
            print(f"Diag for {header_name}: {diag.severity} - {diag.spelling}")
    
    classes = {}
    
    def find_classes(node):
        if node.kind in [clang.cindex.CursorKind.CLASS_DECL, clang.cindex.CursorKind.STRUCT_DECL]:
            if node.is_definition():
                classes[node.spelling] = []
                for member in node.get_children():
                    if member.kind == clang.cindex.CursorKind.CXX_METHOD and member.is_static_method() and member.access_specifier == clang.cindex.AccessSpecifier.PUBLIC:
                        # Extract basic info
                        ret_type = member.result_type.spelling
                        method_name = member.spelling
                        params = []
                        valid = True
                        
                        g_ret_type = to_godot_type(ret_type)
                        if g_ret_type is None and ret_type != 'void':
                            valid = False # Unhandled return type
                            
                        for arg in member.get_arguments():
                            g_arg_type = to_godot_type(arg.type.spelling)
                            if g_arg_type is None:
                                valid = False
                            params.append({
                                'cpp_type': arg.type.spelling,
                                'g_type': g_arg_type,
                                'name': arg.spelling if arg.spelling else f"arg{len(params)}"
                            })
                        
                        name_count = sum(1 for existing in classes[node.spelling] if existing['name'].startswith(method_name))
                        unique_method_name = method_name
                        if name_count > 0:
                            unique_method_name = f"{method_name}_{name_count}"
                            
                        if valid:
                            classes[node.spelling].append({
                                'name': unique_method_name,
                                'cpp_name': method_name,
                                'ret_type': ret_type,
                                'g_ret_type': g_ret_type,
                                'params': params
                            })
        elif node.kind == clang.cindex.CursorKind.NAMESPACE:
            for child in node.get_children():
                find_classes(child)
                
    for child in tu.cursor.get_children():
        find_classes(child)
    
    # We only care about the class matching the header name in most cases
    target_class = header_name.replace('.h', '')
    print(f"Header: {header_name}, Target: {target_class}, Found classes: {list(classes.keys())}")
    if target_class in classes:
        return target_class, classes[target_class]
    return None, None

def get_default_godot_val(g_type):
    if g_type == 'void':
        return ''
    elif g_type == 'int':
        return '0'
    elif g_type == 'double':
        return '0.0'
    elif g_type == 'bool':
        return 'false'
    elif g_type == 'godot::String':
        return 'godot::String()'
    elif g_type == 'godot::Vector3':
        return 'godot::Vector3(0, 0, 0)'
    elif 'Packed' in g_type or 'Array' in g_type:
        return f'{g_type}()'
    elif g_type == 'godot::Dictionary':
        return 'godot::Dictionary()'
    return f'{g_type}()'

def generate_class(class_name, methods):
    print(f"Generating wrapper for {class_name} with {len(methods)} methods")
    
    godot_class_name = f"Sumo{class_name}"
    
    # Generate Header
    h_content = f"""#pragma once
#include <godot_cpp/classes/object.hpp>
#include <godot_cpp/core/class_db.hpp>
#include <godot_cpp/variant/string.hpp>
#include <godot_cpp/variant/packed_string_array.hpp>
#include <godot_cpp/variant/vector3.hpp>
#include <godot_cpp/variant/packed_float64_array.hpp>
#include <godot_cpp/variant/packed_int32_array.hpp>

class {godot_class_name} : public godot::Object {{
    GDCLASS({godot_class_name}, godot::Object);
protected:
    static void _bind_methods();
public:
"""
    for m in methods:
        p_str = ", ".join([f"const {p['g_type']}& {p['name']}" if 'String' in p['g_type'] or 'Array' in p['g_type'] else f"{p['g_type']} {p['name']}" for p in m['params']])
        ret = m['g_ret_type'] if m['g_ret_type'] else 'void'
        h_content += f"    static {ret} {m['name']}({p_str});\n"
        
    h_content += "};\n"
    
    with open(os.path.join(OUTPUT_DIR, f"{godot_class_name}.h"), 'w') as f:
        f.write(h_content)
        
    # Generate CPP
    cpp_content = f"""#include "{godot_class_name}.h"
#include "../SumoTypeHelper.h"
#include <libsumo/{class_name}.h>
#include <libsumo/libtraci.h>

void {godot_class_name}::_bind_methods() {{
"""
    for m in methods:
        cpp_content += f"    godot::ClassDB::bind_static_method(\"{godot_class_name}\", godot::D_METHOD(\"{m['name']}\" "
        for p in m['params']:
            cpp_content += f", \"{p['name']}\""
        cpp_content += f"), &{godot_class_name}::{m['name']});\n"
        
    cpp_content += "}\n\n"
    
    for m in methods:
        p_str = ", ".join([f"const {p['g_type']}& {p['name']}" if 'String' in p['g_type'] or 'Array' in p['g_type'] else f"{p['g_type']} {p['name']}" for p in m['params']])
        ret = m['g_ret_type'] if m['g_ret_type'] else 'void'
        cpp_content += f"{ret} {godot_class_name}::{m['name']}({p_str}) {{\n"
        
        call_args = ", ".join([type_conversion_to_cpp(p['cpp_type'], p['name']) for p in m['params']])
        
        cpp_content += "    try {\n"
        if m['ret_type'] == 'void':
            cpp_content += f"        libtraci::{class_name}::{m['cpp_name']}({call_args});\n"
        else:
            cpp_content += f"        auto result = libtraci::{class_name}::{m['cpp_name']}({call_args});\n"
            cpp_content += f"        return {type_conversion_to_godot(m['ret_type'], 'result')};\n"
        
        cpp_content += "    } catch (const libsumo::TraCIException& e) {\n"
        cpp_content += f'        godot::UtilityFunctions::printerr("TraCIException in {godot_class_name}::{m["cpp_name"]}: ", e.what());\n'
        if ret != 'void':
            cpp_content += f"        return {get_default_godot_val(ret)};\n"
        cpp_content += "    } catch (const libsumo::FatalTraCIError& e) {\n"
        cpp_content += f'        godot::UtilityFunctions::printerr("FatalTraCIError in {godot_class_name}::{m["cpp_name"]}: ", e.what());\n'
        if ret != 'void':
            cpp_content += f"        return {get_default_godot_val(ret)};\n"
        cpp_content += "    } catch (const std::exception& e) {\n"
        cpp_content += f'        godot::UtilityFunctions::printerr("Exception in {godot_class_name}::{m["cpp_name"]}: ", e.what());\n'
        if ret != 'void':
            cpp_content += f"        return {get_default_godot_val(ret)};\n"
        cpp_content += "    }\n"
            
        cpp_content += "}\n\n"
        
    with open(os.path.join(OUTPUT_DIR, f"{godot_class_name}.cpp"), 'w') as f:
        f.write(cpp_content)
        
    return godot_class_name

if __name__ == '__main__':
    os.makedirs(OUTPUT_DIR, exist_ok=True)
    generated_classes = []
    for h in HEADERS_TO_PARSE:
        cls, methods = parse_header(h)
        if cls and methods:
            g_cls = generate_class(cls, methods)
            generated_classes.append(g_cls)
            
    # Generate register_types.cpp inclusion snippet
    with open(os.path.join(OUTPUT_DIR, "generated_includes.h"), 'w') as f:
        for c in generated_classes:
            f.write(f'#include "generated/{c}.h"\n')
            
    # Parse Constants
    import re
    constants_file = os.path.join(LIBSUMO_DIR, 'TraCIConstants.h')
    consts = []
    if os.path.exists(constants_file):
        with open(constants_file, 'r') as f:
            content = f.read()
            matches = re.findall(r'TRACI_CONST\s+(int|double|std::string)\s+([A-Z0-9_a-z]+)\s*=\s*([^;]+);', content)
            for m in matches:
                # Some are expressions or cast strings, we just extract int and hex
                if m[0] == 'int':
                    try:
                        val = int(m[2].strip(), 0)
                        consts.append((m[1], val))
                    except:
                        pass

    with open(os.path.join(OUTPUT_DIR, "generated_registers.inl"), 'w') as f:
        for c in generated_classes:
            f.write(f'godot::ClassDB::register_class<{c}>();\n')
        # We also bind constants generically to SumoSingleton since it's an object
        for name, val in consts:
            f.write(f'godot::ClassDB::bind_integer_constant("SumoSingleton", "", "{name}", {val});\n')
