#ifndef TRAFFICLIGHT_H
#define TRAFFICLIGHT_H

#include "TrafficElement.h"

enum LightState { Red, Yellow, Green };

class TrafficLight : public TrafficElement {
private:
    LightState state;

public:
    TrafficLight(LightState s);
    bool allows(const Vehicle& v) const;
    void printRule() const;

    bool operator==(LightState s) const { return state == s; }
    void setState(LightState s) { state = s; }
};

#endif
