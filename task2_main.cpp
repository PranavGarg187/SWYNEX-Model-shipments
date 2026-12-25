#include <iostream>
#include <string>
#include <fstream>
#include <sstream>
#include <queue>
#include <algorithm>
#include <cctype>
#include "Shipment.h"
#include "Vehicle.h"
#include "ShipmentComparator.h"
using namespace std;
// Convert priority into uppercase
string convertToUpper(string value)
{
    transform(value.begin(), value.end(), value.begin(),
              [](unsigned char c)
              {
                  return toupper(c);
              });
    return value;
}
// Display shipment priority
string getPriorityName(Priority priority)
{
    switch (priority)
    {
        case Priority::HIGH:
            return "HIGH";
        case Priority::MEDIUM:
            return "MEDIUM";
        case Priority::LOW:
            return "LOW";
    }
    return "UNKNOWN";
}
int main()
{
    string fileName = "../input/validation-test 3.csv";
    ifstream file(fileName);
    if (!file.is_open())
    {
        cout << "Error: Unable to open CSV file!" << endl;
        return 1;
    }
    // Create Priority Queue
    priority_queue<Shipment, vector<Shipment>, ShipmentComparator> shipmentQueue;
    string line;
    // Skip CSV header
    getline(file, line);
    int totalRecords = 0;
    int validRecords = 0;
    int invalidRecords = 0;
    int highCount = 0;
    int mediumCount = 0;
    int lowCount = 0;
    cout << "\n========== READING SHIPMENTS ==========\n";
    while (getline(file, line))
    {
        if (line.empty())
            continue;
        stringstream ss(line);
        string shipment_ID;
        string zone;
        string weightInput;
        string priorityInput;
        string capacityInput;
        getline(ss, shipment_ID, ',');
        getline(ss, zone, ',');
        getline(ss, weightInput, ',');
        getline(ss, priorityInput, ',');
        getline(ss, capacityInput, ',');
        totalRecords++;
        try
        {
            size_t weightPosition;
            size_t capacityPosition;
            double weight = stod(weightInput, &weightPosition);
            double capacity = stod(capacityInput, &capacityPosition);
            if (weightPosition != weightInput.size() ||
                capacityPosition != capacityInput.size() ||
                shipment_ID.empty() ||
                zone.empty() ||
                weight <= 0 ||
                capacity <= 0)
            {
                cout << "Invalid record skipped: " << shipment_ID << endl;
                invalidRecords++;
                continue;
            }
            priorityInput = convertToUpper(priorityInput);
            Priority priority;
            if (priorityInput == "HIGH")
                priority = Priority::HIGH;
            else if (priorityInput == "MEDIUM")
                priority = Priority::MEDIUM;
            else if (priorityInput == "LOW")
                priority = Priority::LOW;
            else
            {
                cout << "Invalid priority. Record skipped: "
                     << shipment_ID << endl;
                invalidRecords++;
                continue;
            }
            // Create Shipment and Vehicle objects
            Shipment shipment(shipment_ID, zone, weight, priority);
            Vehicle vehicle(capacity);
            // Insert Shipment into Priority Queue
            shipmentQueue.push(shipment);
            validRecords++;
            if (priority == Priority::HIGH)
                highCount++;
            else if (priority == Priority::MEDIUM)
                mediumCount++;
            else
                lowCount++;
        }
        catch (const exception& e)
        {
            cout << "Invalid numerical data. Record skipped: "
                 << shipment_ID << endl;
            invalidRecords++;
        }
    }
    file.close();
    // Process Priority Queue
    cout << "\n========== PRIORITY QUEUE OUTPUT ==========\n";
    while (!shipmentQueue.empty())
    {
        Shipment currentShipment = shipmentQueue.top();
        cout << "\nShipment ID : "
             << currentShipment.getShipment_ID() << endl;
        cout << "Zone        : "
             << currentShipment.getZone() << endl;
        cout << "Weight      : "
             << currentShipment.getWeight() << " kg" << endl;
        cout << "Priority    : "
             << getPriorityName(currentShipment.getPriority()) << endl;
        shipmentQueue.pop();
    }
    // Final Summary
    cout << "\n========== PROCESSING SUMMARY ==========\n";
    cout << "Total Records  : " << totalRecords << endl;
    cout << "Valid Records  : " << validRecords << endl;
    cout << "Invalid Records: " << invalidRecords << endl;
    cout << "\nPriority Distribution:\n";
    cout << "HIGH   : " << highCount << endl;
    cout << "MEDIUM : " << mediumCount << endl;
    cout << "LOW    : " << lowCount << endl;
    cout << "\nPriority Queue Processing Completed!\n";
    return 0;
}