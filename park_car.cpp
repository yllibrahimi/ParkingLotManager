#include "parking.h"

// Kthen pozitën e veturës në varg, ose -1 nëse nuk gjendet
int findCar(Car cars[], int count, string plate) {
    for (int i = 0; i < count; i++) {
        if (cars[i].plate == plate) {
            return i;
        }
    }
    return -1;
}

// Kërkon të dhënat e veturës dhe e ruan në varg
void parkCar(Car cars[], int &count) {
    if (count == MAX) {
        cout << "Parkingu eshte plot." << endl;
        return;
    }

    Car c;

    cout << "Shkruaj targen (shembull 01-123-AB): ";
    getline(cin, c.plate);
    cout << "Shkruaj pronarin: ";
    getline(cin, c.owner);

    if (c.plate == "" || c.owner == "") {
        cout << "Targa dhe pronari nuk mund te jene bosh." << endl;
        return;
    }

    if (findCar(cars, count, c.plate) != -1) {
        cout << "Kjo veture eshte tashme e parkuar." << endl;
        return;
    }

    cout << "Shkruaj oren e hyrjes (0-23): ";
    c.hourIn = readNumber();

    if (c.hourIn < 0 || c.hourIn > 23) {
        cout << "Ora duhet te jete nga 0 deri ne 23." << endl;
        return;
    }

    cars[count] = c;   // ruaje në vendin e parë të lirë
    count++;
    cout << "Vetura u parkua." << endl;
}
