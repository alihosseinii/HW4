#include "SpeedLimitZone.h"
#include "Vehicle.h"

SpeedLimitZone::SpeedLimitZone(int l) : limit(l) {}

bool SpeedLimitZone::allows(const Vehicle& v) const {
    return v.canMove(*this);
}

void SpeedLimitZone::printRule() const {
    cout << "[Rule] SpeedLimit: " << limit << "\n";
}
