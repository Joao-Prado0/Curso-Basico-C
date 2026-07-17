#include <stdio.h>

int main() {

    int hoursWorked = 0;
    double salary = 0.0;

    printf("Enter the amount of hours you worked this week: ");
    scanf("%d", &hoursWorked);

    salary = hoursWorked <= 40 ? hoursWorked*12 : (40 * 12) + ((hoursWorked-40) * 18);

    if (salary <= 300) {
        salary *= 0.85;
    } else if (salary > 300 && salary <= 450) {
        salary *= 0.80;
    } else {
        salary *= 0.75;
    }

    printf("Your salary will be U$%.2lf", salary );


    return 0;
}
