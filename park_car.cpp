#include "parking.h"

// Returns the position of the car in the array, or -1 if it is not there
int findCar(Car cars[], int count, string plate) {
    for (int i = 0; i < count; i++) {
        if (cars[i].plate == plate) {
            return i;
        }
    }
    return -1;
}

// Asks for the car's details and saves it in the array
void parkCar(Car cars[], int &count) {
    if (count == MAX) {
        cout << "The parking lot is full." << endl;
        return;
    }

    Car c;

    cout << "Enter plate (example 01-123-AB): ";
    getline(cin, c.plate);
    cout << "Enter owner: ";
    getline(cin, c.owner);

    if (c.plate == "" || c.owner == "") {
        cout << "Plate and owner cannot be empty." << endl;
        return;
    }

    if (findCar(cars, count, c.plate) != -1) {
        cout << "This car is already parked." << endl;
        return;
    }

    cout << "Enter the hour it came in (0-23): ";
    c.hourIn = readNumber();

    if (c.hourIn < 0 || c.hourIn > 23) {
        cout << "The hour must be from 0 to 23." << endl;
        return;
    }

    cars[count] = c;   // save in the first free place
    count++;
    cout << "Car parked." << endl;
}
