cmake_minimum_required(VERSION 3.11)
project(godot_sumo)

# Pull in godot-cpp
add_subdirectory(../rclgd/godot-cpp godot-cpp-build)

# Ensure SUMO builds optimally within the submodule
set(NETEDIT OFF CACHE BOOL "" FORCE)
set(FOX_FOUND OFF CACHE BOOL "" FORCE) 

# Add the libtraci submodule
add_subdirectory(sumo EXCLUDE_FROM_ALL)

# Add GDExtension library
add_library(godot_sumo SHARED)

file(GLOB GENERATED_SOURCES "src/generated/*.cpp")

# Add our source files (generator will produce bind_*.cpp files which we'll need to link)
# For now we add the GDExtension entrypoint and our main Singleton manually.
target_sources(godot_sumo PRIVATE
    src/register_types.cpp
    src/SumoSingleton.cpp
    ${GENERATED_SOURCES}
)

# You can choose between libtracistatic or libtracicpp
# We will use libtracicpp
target_link_libraries(godot_sumo PRIVATE godot::cpp libtracicpp)
target_compile_definitions(godot_sumo PRIVATE LIBTRACI)

# Include paths
target_include_directories(godot_sumo PRIVATE sumo/src src)