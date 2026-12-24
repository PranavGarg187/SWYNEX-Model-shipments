//Vehicle.h contains what Vehicle class contains
#ifndef VEHICLE_H
#define VEHICLE_H
#include<iostream>
#include<string>
using namespace std;
class Vehicle{
    private:
    double capacity;
    public:
    Vehicle(double capacity);
    double getCapacity() const;
};
#endif
