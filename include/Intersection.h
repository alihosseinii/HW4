#ifndef INTERSECTION_H
#define INTERSECTION_H

#include <vector>
#include "Vehicle.h"
#include "TrafficElement.h"

using namespace std;

class Intersection {
private:
    vector<Vehicle*> vehicles;
    vector<TrafficElement*> rules;

public:
    void addVehicle(Vehicle& v);
    void addRule(TrafficElement& r);
    void evaluateAndMove();
    void printStatus() const;
    bool isGridlocked() const;
};

#endif
