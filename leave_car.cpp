#include "parking.h"

// Llogarit për sa orë duhet të paguajë vetura
int calculateHours(int hourIn, int hourOut) {
    int hours = hourOut - hourIn;

    if (hours < 0) {
        hours = hours + 24;   // vetura qëndroi pas mesnate
    }
    if (hours == 0) {
        hours = 1;            // minimumi është një orë
    }
    return hours;
}

// Shfaq çmimin dhe e heq veturën nga vargu
void leaveCar(Car cars[], int &count) {
    string plate;
    cout << "Shkruaj targen e vetures qe del: ";
    getline(cin, plate);

    int position = findCar(cars, count, plate);
    if (position == -1) {
        cout << "Vetura nuk u gjet." << endl;
        return;
    }

    cout << "Shkruaj oren e daljes (0-23): ";
    int hourOut = readNumber();
    if (hourOut < 0 || hourOut > 23) {
        cout << "Ora duhet te jete nga 0 deri ne 23." << endl;
        return;
    }

    int hours = calculateHours(cars[position].hourIn, hourOut);
    cout << "Ore: " << hours << endl;
    cout << "Per te paguar: " << hours * PRICE << " euro" << endl;

    // lëviz çdo veturë pas kësaj një vend majtas
    for (int i = position; i < count - 1; i++) {
        cars[i] = cars[i + 1];
    }
    count--;
    cout << "Vetura doli nga parkingu." << endl;
}
