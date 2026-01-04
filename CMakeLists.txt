cmake_minimum_required(VERSION 3.10)
project(TrafficSystem)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

include_directories(include)

add_executable(traffic_app
    src/main.cpp
    src/Vehicle.cpp
    src/Car.cpp
    src/Bus.cpp
    src/EmergencyVehicle.cpp
    src/TrafficLight.cpp
    src/StopSign.cpp
    src/SpeedLimitZone.cpp
    src/Intersection.cpp
    src/TrafficElement.cpp
)
