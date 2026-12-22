# Parking Lot Manager

A simple C++ console program for a small parking lot. It uses a struct and an array.

## Features

1. Park a car (plate, owner and hour)
2. Display all cars and search by plate
3. A car leaves: the program calculates the price and frees the place

The parking lot has 20 places and one hour costs 0.50 euro. A car can stay less than 24 hours. The data is lost when the program closes.

## Files

| File | What it does | Author |
|---|---|---|
| `parking.h` | The struct and the function declarations | Yll Ibrahimi |
| `main.cpp` | The menu | Yll Ibrahimi |
| `park_car.cpp` | Park a car | Elion Zuzaku |
| `display_search.cpp` | Display all and search | Rreze Uruqi |
| `leave_car.cpp` | Calculate the price and remove the car | Elmira Selishta |

## How to run the project

You need Git and a C++ compiler (g++).

1. Download the project:

```
git clone https://github.com/yllibrahimi/ParkingLotManager.git
cd ParkingLotManager
```

2. Compile all the files together:

```
g++ main.cpp park_car.cpp display_search.cpp leave_car.cpp -o ParkingLotManager.exe
```

3. Run it:

```
.\ParkingLotManager.exe
```

On Mac or Linux, run `./ParkingLotManager.exe`.

## How to contribute

1. Update main: `git checkout main` and `git pull origin main`
2. Create a branch: `git checkout -b feature/your-feature`
3. Make your changes and test the program.
4. Commit with a clear message: `git commit -m "feat: what you added"`
5. Push the branch: `git push -u origin feature/your-feature`
6. Open a Pull Request to `main`. Another team member reviews it before the merge.

## Note

A possible next step is to save the cars in a file, so the data is not lost when the program closes.
