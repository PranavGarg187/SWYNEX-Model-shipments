#ifndef SHIPMENTCOMPARATOR_H
#define SHIPMENTCOMPARATOR_H
#include"Shipment.h"
class ShipmentComparator{
    public:
    int getPriorityValue(Priority priority) const{
        switch(priority){
            case Priority::HIGH:
                return 3;
            case Priority::MEDIUM:
                return 2;
            case Priority::LOW:
                return 1;
        }
        return 0;
    }
bool operator()(const Shipment &a , const Shipment &b) const{
    return getPriorityValue(a.getPriority()) < getPriorityValue(b.getPriority());
}
};
#endif
