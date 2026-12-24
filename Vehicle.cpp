//Vehicle.cpp contains actual definiation of COsntructor and member functions present in Vehicle class
#include"Vehicle.h"
Vehicle::Vehicle(double capacity){
    this->capacity=capacity;
}
double Vehicle::getCapacity() const{
    return capacity;
}