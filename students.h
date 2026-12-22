#ifndef STUDENTS_H
#define STUDENTS_H

#include <iostream>
#include <string>

using namespace std;

// Maximum number of students we can save
const int MAX = 100;

// One student record
struct Student {
    int id;
    string name;
    string surname;
};

// main.cpp (Student 1)
void showMenu();
int readNumber();

// add_student.cpp (Student 2)
bool isDuplicateID(Student students[], int count, int id);
void addStudent(Student students[], int &count);

// display_search.cpp (Student 3)
void displayAll(Student students[], int count);
void searchByID(Student students[], int count, int id);

// edit_delete.cpp (Student 4)
void editStudent(Student students[], int &count, int id);
void deleteStudent(Student students[], int &count, int id);

#endif
