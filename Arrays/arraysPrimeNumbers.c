#include <stdio.h>

int main () {

    int vetorPrime[50] = {1,2};
    int indiceArray = 2;

    for (int i = 3; i < 100; ++i) {
        int primo = 1;
        for (int j = 2; j < i; ++j) {

            if (i%j == 0) {
                primo = 0;
                break;
            }

        }

        if (primo) {
            vetorPrime[indiceArray] = i;
            indiceArray++;
        }
    }

    for (int i = 0; i < 50; ++i) {
        printf("%d \n", vetorPrime[i]);
    }

    return 0;
}
