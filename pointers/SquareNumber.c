#include <stdio.h>

void squareNumber(int *ptr) {

    *ptr *= *ptr;

}

int main() {

    int value = 12;
    int *pint = &value;

    printf("o valor inicial da variavel é %i\n", value);

    squareNumber(pint);

    printf("o valor apos chamada da funcao é %i", value);

    return 0;
}
