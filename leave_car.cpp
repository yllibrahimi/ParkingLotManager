#include "parking.h"

// Calculates how many hours the car must pay for
int calculateHours(int hourIn, int hourOut) {
    int hours = hourOut - hourIn;

    if (hours < 0) {
        hours = hours + 24;   // the car stayed past midnight
    }
    if (hours == 0) {
        hours = 1;            // the minimum is one hour
    }
    return hours;
}
