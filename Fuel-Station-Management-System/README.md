# Fuel Station Management System

A beginner-friendly, menu-driven C++ console project for managing fuel stock, prices, customer sales, and basic revenue reports.

## Features

- Display Petrol, Diesel, and Hi-Octane prices and available stock.
- Update the price of a selected fuel.
- Add fuel to the station's stock.
- Record a customer's name, phone number, fuel type, and quantity.
- Calculate and print a simple customer bill.
- View sales history during the current program session.
- Display total sales, litres sold, and revenue.

## C++ concepts used

- Structures (`struct`)
- Arrays
- User-defined functions
- `if` / `else` conditions
- `for` and `do-while` loops
- `switch` statement
- Input and output with `cin`, `cout`, and `getline()`
- Basic arithmetic

## How to run

1. Download or clone this repository.
2. Open the `.cpp` file in a C++ IDE, such as Code::Blocks or Visual Studio Code with a C++ compiler.
3. Compile and run the program.

Example using g++:

```bash
g++ Fuel_Station_Management_System_Easier.cpp -o fuel_station
./fuel_station
```

## Important note

This is an educational console project. Fuel prices and starting stock are sample values in the source code. Sales and stock changes are stored in arrays in memory, so the information resets when the program closes. It does not use a database or permanent file storage.

## Project purpose

This project demonstrates how basic C++ programming concepts can be combined to build a small management and billing application.
