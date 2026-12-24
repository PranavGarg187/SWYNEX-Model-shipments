// Shipment.h contains structure of class ( what Shipment Class contains)
#ifndef SHIPMENT_H
#define SHIPMENT_H
#include<iostream>
#include<string>
using namespace std;
enum class Priority{
    LOW,
    MEDIUM,
    HIGH
};
class Shipment{
    private:
    string Shipment_ID;
    string zone;
    double weight;
    Priority priority;

    public:
    Shipment(string Shipment_ID , string zone , double weight ,Priority priority);
    string getShipment_ID() const;
    string getZone() const;
    double getWeight() const;
    Priority getPriority() const;
};
#endif