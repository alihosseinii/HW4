#ifndef CAR_H
#define CAR_H

#include "Vehicle.h"

class Car : public Vehicle {
public:
    Car(int id, std::string plate, int speed = 0);

    bool canMove(const TrafficElement& rule) const override;
    void printStatus() const override;

    int priorityRank() const override; 
    int maxSpeed() const override;    
};

#endif
