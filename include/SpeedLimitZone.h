#ifndef SPEEDLIMITZONE_H
#define SPEEDLIMITZONE_H

#include "TrafficElement.h"

class SpeedLimitZone : public TrafficElement {
private:
    int limit;

public:
    SpeedLimitZone(int l);
    bool allows(const Vehicle& v) const;
    void printRule() const;
    int getLimit() const { return limit; }
};

#endif
