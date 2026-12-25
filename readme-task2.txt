Task 02 – Use STL for Queues

1. Project Overview

This project implements a priority-based shipment processing system using the C++ Standard Template Library (STL).

The main objective is to process shipment records from a CSV file and arrange them according to their priority using the STL `priority_queue`.

The system reads shipment information, validates the input data, creates Shipment objects, and inserts valid shipments into a priority queue. Shipments are then processed in priority order.

2. Objective

- Understand and implement STL queues in C++.
- Use `priority_queue` to manage shipments according to priority.
- Implement a custom comparator for priority-based sorting.
- Read shipment records from a CSV file.
- Validate input records and skip invalid data.
- Display processed shipments and a processing summary.

3. Technologies Used

- Programming Language: C++
- Standard: C++ STL
- Data Structure: `priority_queue`
- Input Format: CSV
- Compiler: GCC (MinGW)
- Development Environment: Visual Studio Code

4. Project Structure

Task 02 - Use STL for Queues/
│
├── input/
│   └── practice-data.csv
│
├── output/
│
├── readme/
│
└── src/
    ├── task2_main.cpp
    ├── Shipment.h
    ├── Shipment.cpp
    ├── Vehicle.h
    ├── Vehicle.cpp
    └── ShipmentComparator.h
```

5. Input Dataset

The program uses the provided `practice-data.csv` file.

The dataset contains 24 shipment records with the following fields:

| Field | Description |
|---|---|
| shipment_id | Unique shipment identifier |
| zone | Shipment destination zone |
| weight | Shipment weight |
| priority | Shipment priority |
| vehicle_capacity | Vehicle capacity |

Assumptions

- Shipment weight and vehicle capacity are considered to be in kilograms (kg).
- Priority order is defined as HIGH → MEDIUM → LOW.
- Records with invalid numerical values, missing required fields, or unsupported priorities are skipped.
- The original practice dataset is not modified.

6. Implementation Details

A. Shipment Class

The Shipment class stores the following information:

- Shipment ID
- Zone
- Weight
- Priority

It uses private data members and public getter functions to access shipment information.

B. Vehicle Class

The Vehicle class stores vehicle capacity in kilograms.

C. ShipmentComparator Class

A custom comparator is implemented to define the priority order.

Priority values:

| Priority | Value |
|----------|-------|
| HIGH     | 3     |
| MEDIUM   | 2     |
| LOW      | 1     |

The comparator ensures that HIGH-priority shipments appear before MEDIUM- and LOW-priority shipments.

D. Priority Queue

The STL priority queue is implemented using:

priority_queue<Shipment, vector<Shipment>, ShipmentComparator> shipmentQueue;

Valid Shipment objects are inserted using:

shipmentQueue.push(shipment);

The highest-priority shipment is accessed using:

shipmentQueue.top();

After processing, the shipment is removed using:
shipmentQueue.pop()
The queue continues processing until it becomes empty.
7. Execution Instructions

Open the terminal inside the `src` directory.
 Step 1: Compile
g++ task2_main.cpp Shipment.cpp Vehicle.cpp -o task2_main

Step 2: Run

.\task2_main.exe

Make sure the input CSV file is available at:

../input/practice-data.csv


8. Expected Results

For the supplied practice dataset, the expected processing summary is:

| Metric          | Expected Result |
|-----------------|-----------------|
| Total Records   | 24              |
| Valid Records   | 24              |
| Invalid Records | 0               |

Priority Distribution

| Priority | Number of Shipments |
|----------|---------------------|
| HIGH     | 10                  |
| MEDIUM   | 6                   |
| LOW      | 8                   |

Shipments should be displayed in the following order:

1. HIGH priority
2. MEDIUM priority
3. LOW priority

9. Validation and Testing

The following test cases are intended to verify the program's behaviour.

| Test Case | Input Scenario          |                                   Expected Result                                                                |
|-----------|-------------------------|------------------------------------------------------------------------------------------------------------------|
| Test 1 –  | Normal Input           -> Original practice-data.csv                  | All 24 valid records should be processed in priority order.        |            
| Test 2 –  | Empty Input            -> CSV containing only the header              | No shipments should be processed; all record counts should be zero.|
| Test 3 –  | Invalid Priority       -> A record containing an unsupported priority | The invalid record should be skipped and counted as invalid.       |
| Test 4 –  | Invalid Numerical Value-> A record containing a non-numeric weight    | The invalid record should be skipped and counted as invalid.       |

*Note: Test cases 2–4 should be executed using separate test copies of the original CSV file. Record the actual observed results and retain screenshots as validation evidence.*

10. Limitations

- The program uses a simple CSV-reading approach and does not support complex quoted CSV fields.
- Shipments with equal priority do not have a guaranteed processing order.
- The program focuses on priority-based shipment processing rather than actual vehicle allocation.
- Input and output are handled through the terminal.

11. Conclusion

Task 02 successfully demonstrates the use of the C++ STL `priority_queue` with a custom comparator.

The implementation processes shipment records from a CSV file, validates the data, and arranges valid shipments according to their priority.
This task provides practical experience with STL containers, custom comparators, object-oriented programming, file handling, and input validation.