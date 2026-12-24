#include "parking.h"

// Shfaq opsionet e menysë
void showMenu() {
    cout << endl;
    cout << "=== Menaxhimi i Parkingut ===" << endl;
    cout << "1. Parko nje veture" << endl;
    cout << "2. Shfaq te gjitha veturat" << endl;
    cout << "3. Kerko nje veture" << endl;
    cout << "4. Vetura del dhe paguan" << endl;
    cout << "0. Dil" << endl;
    cout << "Zgjidh nje opsion: ";
}

// Lexon një numër të plotë. Nëse përdoruesi shkruan shkronja, pyet përsëri.
int readNumber() {
    int number;
    cin >> number;

    while (cin.fail() || cin.peek() != '\n') {
        cin.clear();             // heq gabimin
        cin.ignore(1000, '\n');  // fshin tekstin e gabuar
        cout << "Ju lutem shkruani nje numer: ";
        cin >> number;
    }

    cin.ignore(1000, '\n');      // heq Enter-in që mbetet pas numrit
    return number;
}

int main() {
    Car cars[MAX];
    int count = 0;   // sa vetura janë të parkuara tani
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
                cout << "Mirupafshim!" << endl;
                break;
            default:
                cout << "Opsion i gabuar. Provo perseri." << endl;
        }
    } while (choice != 0);

    return 0;
}
