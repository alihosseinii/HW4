#include "TrafficLight.h"
#include "Vehicle.h"

TrafficLight::TrafficLight(LightState s) : state(s) {}

bool TrafficLight::allows(const Vehicle& v) const {
    return v.canMove(*this);
}

void TrafficLight::printRule() const {
    cout << "[Rule] TrafficLight: "
          << (state == Red ? "Red" : state == Yellow ? "Yellow" : "Green")
          << "\n";
}
