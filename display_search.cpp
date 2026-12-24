#include "parking.h"

// Shfaq të gjitha veturat e parkuara dhe vendet e lira
void displayCars(Car cars[], int count) {
    if (count == 0) {
        cout << "Parkingu eshte bosh." << endl;
    }

    for (int i = 0; i < count; i++) {
        cout << i + 1 << ". " << cars[i].plate << " - " << cars[i].owner
             << " - hyri ne oren " << cars[i].hourIn << ":00" << endl;
    }

    cout << "Vende te lira: " << MAX - count << endl;
}

// Gjen një veturë sipas targës dhe shfaq të dhënat e saj
void searchCar(Car cars[], int count) {
    string plate;
    cout << "Shkruaj targen per kerkim: ";
    getline(cin, plate);

    int position = findCar(cars, count, plate);

    if (position == -1) {
        cout << "Vetura nuk u gjet." << endl;
    } else {
        cout << "Vetura u gjet:" << endl;
        cout << "Targa: " << cars[position].plate << endl;
        cout << "Pronari: " << cars[position].owner << endl;
        cout << "Ora e hyrjes: " << cars[position].hourIn << ":00" << endl;
    }
}
