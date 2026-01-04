#include "EmergencyVehicle.h"
#include "TrafficLight.h"
#include "StopSign.h"
#include "SpeedLimitZone.h"

EmergencyVehicle::EmergencyVehicle(int id, string plate, int speed)
    : Vehicle(id, plate, speed) {}

bool EmergencyVehicle::canMove(const TrafficElement& rule) const {
    return true; 
}

void EmergencyVehicle::printStatus() const {
    std::cout << "[Emergency] #" << id << " (" << plate << ") speed=" << speed << "\n";
}

int EmergencyVehicle::priorityRank() const { return 1; }
int EmergencyVehicle::maxSpeed() const { return 220; }
