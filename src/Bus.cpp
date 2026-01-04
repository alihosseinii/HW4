#include "Bus.h"
#include "TrafficLight.h"
#include "StopSign.h"
#include "SpeedLimitZone.h"

Bus::Bus(int id, string plate, int speed)
    : Vehicle(id, plate, speed) {}

bool Bus::canMove(const TrafficElement& rule) const {
    if (const TrafficLight* tl = dynamic_cast<const TrafficLight*>(&rule)) {
        return (*tl == Green);
    }
    if (dynamic_cast<const StopSign*>(&rule)) {
        return speed == 0;
    }
    if (const SpeedLimitZone* sl = dynamic_cast<const SpeedLimitZone*>(&rule)) {
        return speed <= sl->getLimit();
    }
    return false;
}

void Bus::printStatus() const {
    cout << "[Bus] #" << id << " (" << plate << ") speed=" << speed << "\n";
}

int Bus::priorityRank() const { return 2; }
int Bus::maxSpeed() const { return 120; }
