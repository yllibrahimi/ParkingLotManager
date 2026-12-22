#include "parking.h"

// Shows the menu options
void showMenu() {
    cout << endl;
    cout << "=== Parking Lot Manager ===" << endl;
    cout << "1. Park a car" << endl;
    cout << "2. Display all cars" << endl;
    cout << "3. Search a car" << endl;
    cout << "4. Car leaves and pays" << endl;
    cout << "0. Exit" << endl;
    cout << "Choose an option: ";
}

// Reads a whole number. If the user types letters, it asks again.
int readNumber() {
    int number;
    cin >> number;

    while (cin.fail() || cin.peek() != '\n') {
        cin.clear();             // remove the error
        cin.ignore(1000, '\n');  // throw away the wrong text
        cout << "Please enter a number: ";
        cin >> number;
    }

    cin.ignore(1000, '\n');      // remove the Enter key left after the number
    return number;
}

int main() {
    Car cars[MAX];
    int count = 0;   // how many cars are parked now
    int choice;

    do {
        showMenu();
        choice = readNumber();

        switch (choice) {
            case 1:
                parkCar(cars, count);
                break;
            case 2:
                displayCars(cars, count);
                break;
            case 3:
                searchCar(cars, count);
                break;
            case 4:
                leaveCar(cars, count);
                break;
            case 0:
                cout << "Goodbye!" << endl;
                break;
            default:
                cout << "Wrong option. Try again." << endl;
        }
    } while (choice != 0);

    return 0;
}
