cmake_minimum_required(VERSION 3.19)
project(ComponentTemplate LANGUAGES C CXX VERSION 0.1.0.1)

set(CMAKE_CXX_STANDARD 17)

add_definitions(-DPAWN_CELL_SIZE=32)

add_subdirectory(libs/sdk)

include_directories(
	src
	libs
	libs/linux
	libs/sdk/include
)

add_library(${PROJECT_NAME} SHARED
	src/main.cpp
	src/CComponent.cpp
	src/CNatives.cpp
)

set_target_properties(${PROJECT_NAME} PROPERTIES
    PREFIX ""
    SUFFIX ".so"
)

target_link_libraries(${PROJECT_NAME} PRIVATE
	OMP-SDK
)

