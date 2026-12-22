#include "students.h"

// Shows the menu options
void showMenu() {
    cout << endl;
    cout << "=== Student Management System ===" << endl;
    cout << "1. Add student" << endl;
    cout << "2. Display all students" << endl;
    cout << "3. Search student by ID" << endl;
    cout << "4. Edit student" << endl;
    cout << "5. Delete student" << endl;
    cout << "0. Exit" << endl;
    cout << "Choose an option: ";
}

// Reads a whole number. If the user types letters, it asks again.
int readNumber() {
    int number;
    cin >> number;

    while (cin.fail()) {
        cin.clear();             // remove the error
        cin.ignore(1000, '\n');  // throw away the wrong text
        cout << "Please enter a number: ";
        cin >> number;
    }

    cin.ignore(1000, '\n');      // remove the Enter key left after the number
    return number;
}

int main() {
    Student students[MAX];
    int count = 0;   // how many students are saved now
    int choice;
    int id;

    do {
        showMenu();
        choice = readNumber();

        switch (choice) {
            case 1:
                addStudent(students, count);
                break;
            case 2:
                displayAll(students, count);
                break;
            case 3:
                cout << "Enter the ID to search: ";
                id = readNumber();
                searchByID(students, count, id);
                break;
            case 4:
                cout << "Enter the ID to edit: ";
                id = readNumber();
                editStudent(students, count, id);
                break;
            case 5:
                cout << "Enter the ID to delete: ";
                id = readNumber();
                deleteStudent(students, count, id);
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
