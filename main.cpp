#include <iostream>
#include <string>
#include <fstream>
#include <sstream>
#include <algorithm>
#include <cctype>
#include "Vehicle.h"
#include "Shipment.h"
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
int main()
{
    string fileName = "../input/validation-test.csv";
    ifstream file(fileName);
    if (!file.is_open())
    {
        cout << "Error: Unable to open CSV file!" << endl;
        cout << "Please check the file location." << endl;
        return 1;
    }
    string line;
    // Skip CSV header
    getline(file, line);
    int totalRecords = 0;
    int validRecords = 0;
    int invalidRecords = 0;
    cout << "\n========== MODEL SHIPMENTS ==========\n";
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
        // Read CSV columns
        getline(ss, shipment_ID, ',');
        getline(ss, zone, ',');
        getline(ss, weightInput, ',');
        getline(ss, priorityInput, ',');
        getline(ss, capacityInput, ',');
        totalRecords++;
        try
        {
            // Convert numerical values
            size_t weightPosition;
            size_t capacityPosition;
            double weight = stod(weightInput, &weightPosition);
            double capacity = stod(capacityInput, &capacityPosition);
            // Validate numerical input
            if (weightPosition != weightInput.size() ||
                capacityPosition != capacityInput.size() ||
                shipment_ID.empty() ||
                zone.empty() ||
                weight <= 0 ||
                capacity <= 0)
            {
                cout << "\nInvalid record skipped: " << shipment_ID << endl;
                invalidRecords++;
                continue;
            }
            // Validate priority
            priorityInput = convertToUpper(priorityInput);
            Priority priority;
            if (priorityInput == "LOW")
                priority = Priority::LOW;
            else if (priorityInput == "MEDIUM")
                priority = Priority::MEDIUM;
            else if (priorityInput == "HIGH")
                priority = Priority::HIGH;
            else
            {
                cout << "\nInvalid priority. Record skipped: "
                     << shipment_ID << endl;
                invalidRecords++;
                continue;
            }
            // Create Shipment and Vehicle objects
            Shipment s1(shipment_ID, zone, weight, priority);
            Vehicle v1(capacity);
            // Display Shipment Details
            cout << "\n-------- Shipment Details --------\n";
            cout << "Shipment ID : " << s1.getShipment_ID() << endl;
            cout << "Zone        : " << s1.getZone() << endl;
            cout << "Weight      : " << s1.getWeight() << " kg" << endl;
            cout << "Priority    : ";
            switch (s1.getPriority())
            {
                case Priority::LOW:
                    cout << "LOW";
                    break;

                case Priority::MEDIUM:
                    cout << "MEDIUM";
                    break;

                case Priority::HIGH:
                    cout << "HIGH";
                    break;
            }
            // Display Vehicle Details
            cout << "\n-------- Vehicle Details --------\n";
            cout << "Vehicle Capacity : "
                 << v1.getCapacity() << " kg" << endl;

            validRecords++;
        }
        catch (const exception& e)
        {
            cout << "\nInvalid numerical data. Record skipped: "
                 << shipment_ID << endl;
            invalidRecords++;
        }
    }
    file.close();
    // Final Summary
    cout << "\n====================================\n";
    cout << "         CSV PROCESSING SUMMARY      \n";
    cout << "====================================\n";
    cout << "Total Records  : " << totalRecords << endl;
    cout << "Valid Records  : " << validRecords << endl;
    cout << "Invalid Records: " << invalidRecords << endl;
    cout << "\nCSV Processing Completed Successfully!\n";
    return 0;
}