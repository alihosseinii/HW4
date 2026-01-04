#ifndef BUS_H
#define BUS_H

#include "Vehicle.h"

using namespace std;

class Bus : public Vehicle {
public:
    Bus(int id, string plate, int speed = 0);

    bool canMove(const TrafficElement& rule) const override;
    void printStatus() const override;

    int priorityRank() const override; 
    int maxSpeed() const override;    
};

#endif
