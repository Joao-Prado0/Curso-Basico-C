#include <stdio.h>

int main() {

    long int minutes = 0;
    double minutesInDay = 1440.0, minutesInYear = 525960, year = 0.0, days = 0.0;

    printf("Enter an amount of minutes: ");
    scanf("%d", &minutes);

    days = minutes / minutesInDay;
    year = minutes / minutesInYear;

    printf("This is the amount of days: %.2lf \n", days);
    printf("This is the amount of years: %.2lf", year);

    return 0;
}
