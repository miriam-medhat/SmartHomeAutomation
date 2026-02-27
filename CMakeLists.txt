cmake_minimum_required(VERSION 3.10)

project(SmartHomeSystem)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

# Include directories
include_directories(
    ${PROJECT_SOURCE_DIR}
    ${PROJECT_SOURCE_DIR}/Light
    ${PROJECT_SOURCE_DIR}/Triggers
)

# Source files
set(SOURCES
    main.cpp
)

# Include all headers so compiler can find them
file(GLOB HEADERS
    "${PROJECT_SOURCE_DIR}/*.h"
    "${PROJECT_SOURCE_DIR}/Light/*.h"
    "${PROJECT_SOURCE_DIR}/Triggers/*.h"
)

# Create executable
add_executable(SmartHome ${SOURCES} ${HEADERS})