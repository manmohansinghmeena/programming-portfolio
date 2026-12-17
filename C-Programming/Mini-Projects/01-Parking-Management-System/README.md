# Parking Management System

A beginner-friendly console-based Parking Management System developed using the C programming language.

## Project Overview

The Parking Management System is designed to manage vehicle entries and calculate parking fee collections for different types of vehicles.

## Features

- Bus entry management
- Cycle entry management
- Riksha entry management
- Vehicle-wise counting
- Total vehicle count
- Total parking fee collection
- Reset parking records
- Exit option

## Parking Charges

| Vehicle | Parking Fee |
|---|---:|
| Bus | ₹100 |
| Cycle | ₹20 |
| Riksha | ₹50 |

## Technologies Used

- C Programming Language
- Standard C Libraries
- GCC Compiler

## Project Structure

```text
01-Parking-Management-System/
├── src/
│   └── parking.c
├── screenshots/
├── README.md
└── .gitignore
```

## How to Compile and Run

### Windows

Compile:

```bash
gcc src/parking.c -o parking.exe
```

Run:

```bash
parking.exe
```

### Linux / macOS

Compile:

```bash
gcc src/parking.c -o parking
```

Run:

```bash
./parking
```

## Concepts Practiced

- Variables and Data Types
- Functions
- Loops
- Switch Statements
- Conditional Statements
- Basic Arithmetic Operations
- Standard Input and Output

## Current Limitations

- Parking records are stored only in memory.
- Data is lost when the application closes.
- Vehicle registration numbers are not stored.
- Parking capacity is not limited.

## Future Improvements

- Add vehicle registration numbers.
- Add parking capacity management.
- Implement file handling.
- Save parking records permanently.
- Improve input validation.

## Project Level

Beginner – C Programming Mini Project

## Author

Officialraj7877

## License

This project is licensed under the MIT License.
