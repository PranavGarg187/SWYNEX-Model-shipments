//Shipment.cpp contains actual definition of class ( definition of member functions )
#include"Shipment.h"
Shipment::Shipment(string Shipment_ID , string zone , double weight ,Priority priority){
    this->Shipment_ID=Shipment_ID;
    this->zone=zone;
    this->weight=weight;
    this->priority=priority;
}
string Shipment::getShipment_ID() const{
    return Shipment_ID;
}
string Shipment::getZone() const{
    return zone;
}
double Shipment::getWeight() const{
    return weight;
}
Priority Shipment::getPriority() const{
    return priority;
}

