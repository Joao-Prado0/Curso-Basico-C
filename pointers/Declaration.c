#include <stdio.h>

int main () {
    int count = 10, x;
    int *pint;

    pint = &count;
    x = *pint;

    printf("count = %i, x = %i\n", count, x);
    printf("pointer adress = %p\n", pint);
    printf("size of pointer = %d\n", sizeof(pint));
    printf("pointer value = %i\n", *pint);

    return 0;
}
