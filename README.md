# Student Management System

A simple C++ console program for managing student records. It uses a struct and an array.

## Features

1. Add students (ID, name and surname)
2. Display all students and search by ID
3. Edit or delete a student

The program can save up to 100 students. The data is lost when the program closes.

## Files

| File | What it does | Author |
|---|---|---|
| `students.h` | The struct and the function declarations | Yll Ibrahimi |
| `main.cpp` | The menu | Yll Ibrahimi |
| `add_student.cpp` | Add a student | Elion Zuzaku |
| `display_search.cpp` | Display all and search | Rreze Uruqi |
| `edit_delete.cpp` | Edit and delete | Elmira Selishta |

## How to run the project

You need Git and a C++ compiler (g++).

1. Download the project:

```
git clone https://github.com/yllibrahimi/StudentManagementSystem.git
cd StudentManagementSystem
```

2. Compile all the files together:

```
g++ main.cpp add_student.cpp display_search.cpp edit_delete.cpp -o StudentManagementSystem.exe
```

3. Run it:

```
.\StudentManagementSystem.exe
```

On Mac or Linux, run `./StudentManagementSystem.exe`.

## How to contribute

1. Update main: `git checkout main` and `git pull origin main`
2. Create a branch: `git checkout -b feature/your-feature`
3. Make your changes and test the program.
4. Commit with a clear message: `git commit -m "feat: what you added"`
5. Push the branch: `git push -u origin feature/your-feature`
6. Open a Pull Request to `main`. Another team member reviews it before the merge.
