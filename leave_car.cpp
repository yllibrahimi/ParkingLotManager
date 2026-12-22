#include "parking.h"

// Calculates how many hours the car must pay for
int calculateHours(int hourIn, int hourOut) {
    int hours = hourOut - hourIn;

    if (hours < 0) {
        hours = hours + 24;   // the car stayed past midnight
    }
    if (hours == 0) {
        hours = 1;            // the minimum is one hour
    }
    return hours;
}

// Shows the price and removes the car from the array
void leaveCar(Car cars[], int &count) {
    string plate;
    cout << "Enter plate of the car that leaves: ";
    getline(cin, plate);

    int position = findCar(cars, count, plate);
    if (position == -1) {
        cout << "Car not found." << endl;
        return;
    }

    cout << "Enter the hour it leaves (0-23): ";
    int hourOut = readNumber();
    if (hourOut < 0 || hourOut > 23) {
        cout << "The hour must be from 0 to 23." << endl;
        return;
    }

    int hours = calculateHours(cars[position].hourIn, hourOut);
    cout << "Hours: " << hours << endl;
    cout << "To pay: " << hours * PRICE << " euro" << endl;

    // move every car after this one a place to the left
    for (int i = position; i < count - 1; i++) {
        cars[i] = cars[i + 1];
    }
    count--;
    cout << "The car left the parking lot." << endl;
}
