#include <iostream>
#include "Intersection.h"
#include "Car.h"
#include "Bus.h"
#include "EmergencyVehicle.h"
#include "TrafficLight.h"
#include "StopSign.h"
#include "SpeedLimitZone.h"

int main() {
    Intersection inter;

    TrafficLight tl(Red);
    StopSign ss;
    SpeedLimitZone sl(60);

    inter.addRule(tl);
    inter.addRule(ss);
    inter.addRule(sl);

    Car car1(1, "IR-12A-345", 0);
    Bus bus1(2, "IR-88B-777", 0);
    EmergencyVehicle em1(3, "IR-EM-001", 90);

    car1 + 40;
    bus1 + 50;
    em1 + 150;

    inter.addVehicle(car1);
    inter.addVehicle(bus1);
    inter.addVehicle(em1);

    inter.printStatus();
    inter.evaluateAndMove();

    tl.setState(Green);
    cout << "\n-- Light turned Green --\n";
    inter.printStatus();
    inter.evaluateAndMove();

    return 0;
}
