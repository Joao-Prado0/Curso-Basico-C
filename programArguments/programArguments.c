#include <stdio.h>

int main(int argc, char *argv[]) {
    
    int number = argc;
    char *argument1 = argv[0];
    char *argument2 = argv[1];
    char *argument3 = argv[2];

    printf("You entered: %d\n", number);
    printf("You entered: %s\n", argument1);
    printf("You entered: %s\n", argument2);
    printf("You entered: %s\n", argument3);

    return 0;
}
