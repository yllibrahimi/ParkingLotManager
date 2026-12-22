#ifndef PARKING_H
#define PARKING_H

#include <iostream>
#include <string>

using namespace std;

const int MAX = 20;          // places in the parking lot
const double PRICE = 0.50;   // price for one hour in euro

// One parked car
struct Car {
    string plate;
    string owner;
    int hourIn;   // hour when the car entered (0-23)
};

// main.cpp (Yll)
void showMenu();
int readNumber();

// park_car.cpp (Elion)
int findCar(Car cars[], int count, string plate);
void parkCar(Car cars[], int &count);

// display_search.cpp (Rreze)
void displayCars(Car cars[], int count);
void searchCar(Car cars[], int count);

// leave_car.cpp (Elmira)
int calculateHours(int hourIn, int hourOut);
void leaveCar(Car cars[], int &count);

#endif
