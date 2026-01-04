#include "Car.h"
#include "TrafficLight.h"
#include "StopSign.h"
#include "SpeedLimitZone.h"

Car::Car(int id, std::string plate, int speed)
    : Vehicle(id, plate, speed) {}

bool Car::canMove(const TrafficElement& rule) const {
    if (const TrafficLight* tl = dynamic_cast<const TrafficLight*>(&rule)) {
        return (*tl == Green) || (*tl == Yellow);
    }
    if (dynamic_cast<const StopSign*>(&rule)) {
        return speed == 0;
    }
    if (const SpeedLimitZone* sl = dynamic_cast<const SpeedLimitZone*>(&rule)) {
        return speed <= sl->getLimit();
    }
    return false;
}

void Car::printStatus() const {
    cout << "[Car] #" << id << " (" << plate << ") speed=" << speed << "\n";
}

int Car::priorityRank() const { return 3; }
int Car::maxSpeed() const { return 180; }
