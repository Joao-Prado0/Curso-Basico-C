#define MAX_VETOR 100
#include <stdbool.h>
#include <stdio.h>

int stringLength(char frase[]) {

    int contadorString = 0;

    while (frase[contadorString] != '\0') {
        contadorString++;
    }

    return contadorString;

}

void concatStrings(char resultado[], const char frase1[], const char frase2[]) {

    int tam1 = stringLength(frase1);
    int tam2 = stringLength(frase2);

    for (int i = 0; i < tam1 + tam2; i++) {
        if (i>=tam1) {
            resultado[i] = frase2[i-tam1];
        } else {
            resultado[i] = frase1[i];
        }
    }

    resultado[tam1 + tam2] = '\0';

}

bool compareStrings(const char frase1[], const char frase2[]) {

    int tam1 = stringLength(frase1);

    if (tam1 != stringLength(frase2))
        return false;

    for (int i = 0; i < tam1; i++) {
        if (frase1[i] != frase2[i])
            return false;
    }

    return true;

}

int main () {

    const char frase1[] = "Meu nome eh Joao Prado";
    const char frase2[] = " e eu gosto de programar.";
    char resultado[MAX_VETOR];

    concatStrings(resultado, frase1, frase2);
    printf("String Concatenada: %s\n", resultado);
    printf("Tamanho do resultado: %d\n", stringLength(resultado));

    if (compareStrings(frase1, "Meu nome eh Joao Prado")) {
        printf("As strings sao iguais!\n");
    } else {
        printf("As strings sao diferentes!\n");
    }

    return 0;

}