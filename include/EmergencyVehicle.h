#ifndef EMERGENCYVEHICLE_H
#define EMERGENCYVEHICLE_H

#include "Vehicle.h"

class EmergencyVehicle : public Vehicle {
public:
    EmergencyVehicle(int id, std::string plate, int speed = 0);

    bool canMove(const TrafficElement& rule) const override;
    void printStatus() const override;

    int priorityRank() const override;
    int maxSpeed() const override;     
};

#endif
