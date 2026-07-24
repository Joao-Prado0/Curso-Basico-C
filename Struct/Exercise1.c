#define MAX_NAME_SIZE 100
#include <stdio.h>

struct employee {
    char name[100];
    int hireDate;
    float salary;
};

int main() {

    struct employee employee1 = {"João Prado", 14, 31021.12f};
    struct employee employee2;

    printf("Enter the employee name: ");
    gets(employee2.name);

    printf("Enter the hire-date: ");
    scanf("%d", &employee2.hireDate);

    printf("Enter the salary: ");
    scanf("%f", &employee2.salary);

    printf("1st employee: \n");
    printf("Name: %s\tHire-date: %d\tSalary: %.2f\n", employee1.name, employee1.hireDate, employee1.salary);

    printf("2nd employee: \n");
    printf("Name: %s\tHire-date: %d\tSalary: %.2f", employee2.name, employee2.hireDate, employee2.salary);

    return 0;
}