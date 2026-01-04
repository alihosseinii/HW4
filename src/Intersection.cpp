#include "Intersection.h"
#include <iostream>

void Intersection::addVehicle(Vehicle& v) {
    vehicles.push_back(&v);
}

void Intersection::addRule(TrafficElement& r) {
    rules.push_back(&r);
}

void Intersection::evaluateAndMove() {
    for (auto* v : vehicles) {
        bool allowed = true;
        for (auto* r : rules) {
            if (!r->allows(*v)) {
                allowed = false;
                break;
            }
        }
        if (allowed) v->move();
        else cout << "[Hold] Vehicle #" << v->getId() << " cannot move\n";
    }
}

void Intersection::printStatus() const {
    cout << "=== Intersection Status ===\n";
    for (auto* r : rules) r->printRule();
    for (auto* v : vehicles) v->printStatus();
    cout << "Total vehicles: " << Vehicle::getTotalCount() << "\n";
    cout << "Gridlock: " << (isGridlocked() ? "YES" : "NO") << "\n";
    cout << "===========================\n";
}

bool Intersection::isGridlocked() const {
    if (rules.empty() || vehicles.empty()) return false;
    for (auto* v : vehicles) {
        bool allowed = true;
        for (auto* r : rules) {
            if (!r->allows(*v)) { allowed = false; break; }
        }
        if (allowed) return false;
    }
    return true;
}
