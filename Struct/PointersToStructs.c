#include <stdio.h>

struct date {
    int day;
    int month;
    int year;
};

int main() {

    struct date today;

    struct date *datePtr = &today;

    datePtr -> day = 24;
    datePtr -> month = 7;
    datePtr -> year = 2026;

    printf("Today's date is %i/%i/%i", datePtr->month, datePtr->day, datePtr->year);

    return 0;
}