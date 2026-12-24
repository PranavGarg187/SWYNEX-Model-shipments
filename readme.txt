Model Shipments
C++ Developer Internship – Swynex Technology

1. Project Overview

Model Shipments is a C++ console-based project developed as part of the Swynex Technology C++ Developer Internship.

The project demonstrates object-oriented programming concepts by modelling two independent entities: **Shipment** and **Vehicle**.

It reads shipment and vehicle-capacity information from a CSV file, validates the input records, creates corresponding class objects, and displays their details.

The primary objective is to build a simple, structured, and reusable C++ class model with clearly defined measurement units.

2. Technologies Used

- Programming Language: C++
- Concepts: Object-Oriented Programming (OOP)
- File Handling: C++ File Streams (`fstream`)
- CSV Processing: `sstream` and `getline()`
- Compiler: GCC (MinGW)
- IDE: Visual Studio Code
- Input Format: CSV (Comma-Separated Values)

3. Project Structure

text
Model Shipments/
│
├── input/
│   └── practice-data.csv
│
├── output/
│
├── readme/
│
└── src/
    ├── main.cpp
    ├── Shipment.h
    ├── Shipment.cpp
    ├── Vehicle.h
    └── Vehicle.cpp
```

File Description

| File                | Purpose                                                |
|---------------------|--------------------------------------------------------|
| `main.cpp`          | Reads CSV data, validates records and creates objects. |
| `Shipment.h`        | Declares the Shipment class and Priority enum.         |
| `Shipment.cpp`      | Implements Shipment class methods.                     |
| `Vehicle.h`         | Declares the Vehicle class.                            |
| `Vehicle.cpp`       | Implements Vehicle class methods.                      |
| `practice-data.csv` | Contains the supplied practice dataset.                |

4. Class Design

Shipment Class

The Shipment class represents an individual shipment.

Attributes:

| Attribute   | Data Type | Description                  |
|-------------|-----------|------------------------------|
| shipment_ID | string    | Unique shipment identifier   |
| zone        | string    | Shipment zone                |
| weight      | double    | Shipment weight in kilograms |
| priority    | Priority  | Shipment priority level      |

Priority Enumeration:

- LOW
- MEDIUM
- HIGH

Vehicle Class

The Vehicle class represents vehicle capacity information.

Attributes:

| Attribute| Data Type | Description                           |
|----------|-----------|---------------------------------------|
| capacity | double    | Vehicle loading capacity in kilograms |

### Relationship Between Classes

Shipment and Vehicle are designed as two independent classes connected through association.

The classes maintain their own attributes and responsibilities.

5. Input Dataset

The project uses the supplied `practice-data.csv` file.

It contains the following columns:

| Column           | Description              |
|------------------|--------------------------|
| shipment_id      | Shipment identifier      |
| zone             | Shipment zone            |
| weight           | Shipment weight          |
| priority         | Shipment priority        |
| vehicle_capacity | Vehicle loading capacity |

The supplied dataset contains 24 records.

6. Assumptions

1. Shipment weight is measured in kilograms (kg).
2. Vehicle loading capacity is measured in kilograms (kg).
3. Priority values are LOW, MEDIUM or HIGH.
4. Each CSV row is processed as one shipment record with its associated vehicle-capacity value.
5. The weight and capacity must be greater than zero.
6. The supplied CSV file is treated as the primary input dataset.
7. The kilogram unit is a documented project assumption because the supplied dataset does not explicitly specify measurement units.

7. Input Validation

The program performs the following validation checks:

- Checks whether the CSV file can be opened.
- Checks shipment ID and zone fields.
- Validates numerical shipment weight.
- Validates numerical vehicle capacity.
- Rejects zero or negative weight and capacity.
- Checks whether priority is LOW, MEDIUM or HIGH.
- Skips invalid records instead of terminating the entire processing operation.

8. How to Run the Project

Prerequisites

- GCC C++ compiler
- Visual Studio Code
- C++ extension for Visual Studio Code (recommended)

Step 1: Open the Project

Open the `Model Shipments` folder in Visual Studio Code.

Step 2: Open the Source Directory

Open the terminal inside the `src` directory.

Step 3: Compile

Run the following command:

g++ main.cpp Shipment.cpp Vehicle.cpp -o main
Step 4: Execute

On Windows, run:
.\main.exe

Make sure the input CSV file is available at:
./input/practice-data.csv


9. Expected Output

The program displays:

- Shipment ID
- Shipment zone
- Shipment weight in kg
- Shipment priority
- Vehicle capacity in kg

At the end, it displays a CSV processing summary containing:

- Total records
- Valid records
- Invalid records

For the original dataset, the expected result is:

Total Records  : 24
Valid Records  : 24
Invalid Records: 0

This is the expected result and should only be reported as an observed result after successful execution.

10. Testing and Validation

The following test cases are planned:

| Test Case | Input Condition                  | Expected Result                       |
|-----------|----------------------------------|---------------------------------------|
| Test 01   | Original CSV dataset             | All 24 records processed successfully |
| Test 02   | Invalid priority                 | Record rejected                       |
| Test 03   | Zero or negative shipment weight | Record rejected                       |
| Test 04   | Invalid numerical value          | Record rejected without program crash |

Actual observed results and screenshots should be recorded after executing each test.

11. Limitations

- The project currently focuses on class modelling and CSV processing.
- No shipment allocation algorithm is implemented.
- The dataset does not provide explicit vehicle IDs.
- The current CSV parser assumes simple comma-separated fields and does not support quoted fields containing commas.
- No database or external API integration is included.

12. Future Improvements

Possible future improvements include:

- More robust CSV parsing.
- Improved validation and error reporting.
- Vehicle identification and relationship management when suitable input data is available.
- Shipment-to-vehicle allocation functionality if required.
- Automated unit testing.

13. Conclusion

The Model Shipments project demonstrates the practical implementation of object-oriented programming in C++.

It establishes separate Shipment and Vehicle classes, uses an enumeration for shipment priority, reads structured CSV input, and performs basic validation before displaying the processed records.

The project provides a foundation for extending the shipment modelling system with additional logistics-related functionality.

Project:** Model Shipments  
Organization:** Swynex Technology  
Role:** C++ Developer Intern  
Language:** C++