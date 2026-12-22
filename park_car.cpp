#include "parking.h"

// Returns the position of the car in the array, or -1 if it is not there
int findCar(Car cars[], int count, string plate) {
    for (int i = 0; i < count; i++) {
        if (cars[i].plate == plate) {
            return i;
        }
    }
    return -1;
}
