#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX_GUESSES 5

int main() {

    int userNumber = 0;
    int tries = 0;

    srand(time(NULL));
    int myNumber = rand() % 21;

    do {
        printf("You have %d tries left\n", MAX_GUESSES - tries);
        printf("Enter you guess: ");
        scanf("%d", &userNumber);
        tries++;

        if (userNumber == myNumber) {
            printf("Congratulations you guesses it right!!");
            break;
        } else if (userNumber > myNumber) {
            printf("Sorry %d is wrong, my number is less than that\n", userNumber);
        } else {
            printf("Sorry %d is wrong, my number is more than that\n", userNumber);
        }
    } while (tries < MAX_GUESSES && userNumber != myNumber);



    return 0;

}