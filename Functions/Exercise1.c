

#include <math.h>
#include <stdio.h>

int commonDivisor(int a, int b) {

    int divisorComum = 1;

   if (a <= 0 || b <= 0) {
       printf("Valores invalidos \n");
       return 0;
   }

    int menor = a < b ? a : b;

    for (int i = 2; i <= menor; ++i) {
        if (a % i == 0 && b % i == 0)
            divisorComum = i;
    }

    return divisorComum;
}

int valorAbsoluto(int x) {
    if (x >= 0)
        return x;

    return -x;
}

double raizQuadrada(int x) {
    if (x<0) {
        printf("Valor invalido. \n");
        return -1;
    }

    return sqrt(x);
}

int main() {

    printf("%d\n", commonDivisor(72, 168));
    printf("%d\n", valorAbsoluto(-21));
    printf("%.lf", raizQuadrada(49));

    return 0;
}