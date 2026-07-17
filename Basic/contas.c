#include <stdio.h>

int main () {
    int larg = 5;
    int comprimento = 10;

    int perimetro = (larg*2) + (comprimento*2);
    int area = larg*comprimento;

    printf("Largura = %i; Comprimento = %i; Perimetro %i; Area = %i",larg,comprimento,perimetro,area);
}
