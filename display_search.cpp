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
