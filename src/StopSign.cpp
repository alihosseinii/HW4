#include "StopSign.h"
#include "Vehicle.h"

bool StopSign::allows(const Vehicle& v) const {
    return v.canMove(*this);
}

void StopSign::printRule() const {
    cout << "[Rule] StopSign: must stop before moving\n";
}
