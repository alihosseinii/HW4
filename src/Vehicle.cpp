#include "Vehicle.h"

int Vehicle::totalCount = 0;

Vehicle::Vehicle(int id_, string plate_, int speed_)
    : id(id_), plate(plate_), speed(speed_) {
    totalCount++;
}

void Vehicle::move() {
    cout << "[Move] Vehicle #" << id << " (" << plate << ") moving at speed " << speed << "\n";
}

void Vehicle::printStatus() const {
    cout << "[Status] Vehicle #" << id << " (" << plate << ") speed=" << speed << "\n";
}

Vehicle& Vehicle::operator+(int delta) {
    int newSpeed = speed + delta;
    if (newSpeed < 0) newSpeed = 0;
    if (newSpeed > maxSpeed()) newSpeed = maxSpeed();
    speed = newSpeed;
    return *this;
}

bool Vehicle::operator<(const Vehicle& other) const {
    return this->priorityRank() > other.priorityRank();
}

int Vehicle::getTotalCount() {
    return totalCount;
}
