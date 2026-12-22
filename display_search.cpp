#include "parking.h"

// Shows all parked cars and the free places
void displayCars(Car cars[], int count) {
    if (count == 0) {
        cout << "The parking lot is empty." << endl;
    }

    for (int i = 0; i < count; i++) {
        cout << i + 1 << ". " << cars[i].plate << " - " << cars[i].owner
             << " - came in at " << cars[i].hourIn << ":00" << endl;
    }

    cout << "Free places: " << MAX - count << endl;
}

// Finds one car by plate and shows its details
void searchCar(Car cars[], int count) {
    string plate;
    cout << "Enter plate to search: ";
    getline(cin, plate);

    int position = findCar(cars, count, plate);

    if (position == -1) {
        cout << "Car not found." << endl;
    } else {
        cout << "Car found:" << endl;
        cout << "Plate: " << cars[position].plate << endl;
        cout << "Owner: " << cars[position].owner << endl;
        cout << "Came in at: " << cars[position].hourIn << ":00" << endl;
    }
}
