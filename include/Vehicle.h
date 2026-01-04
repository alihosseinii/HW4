#ifndef VEHICLE_H
#define VEHICLE_H

#include <string>
#include <iostream>

using namespace std;

class TrafficElement;

class Vehicle {
protected:
    int id;
    string plate;
    int speed;
    static int totalCount;

public:
    Vehicle(int id, string plate, int speed = 0);
    virtual ~Vehicle() {}

    virtual bool canMove(const TrafficElement& rule) const = 0;
    virtual void move();
    virtual void printStatus() const;

    virtual int priorityRank() const = 0;
    virtual int maxSpeed() const = 0;

    Vehicle& operator+(int delta);
    bool operator<(const Vehicle& other) const;

    int getId() const { return id; }
    const string& getPlate() const { return plate; }
    int getSpeed() const { return speed; }

    static int getTotalCount();
};

#endif
