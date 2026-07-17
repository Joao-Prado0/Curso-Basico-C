#include <stdbool.h>
#include <stdio.h>
#include <string.h>
#define MAX_STRING 100

void bubbleSortStrings(char matrizStrings[5][20]) {
    char temp[20];

    for (int i = 0; i < 4; i++) {
        bool swapped = false;

        for (int j = 0; j < 4 - i; j++) {
            if (strcmp(matrizStrings[j], matrizStrings[j + 1]) > 0) {
                strncpy(temp, matrizStrings[j], 19);
                temp[19] = '\0';

                strncpy(matrizStrings[j], matrizStrings[j + 1], 19);
                matrizStrings[j][19] = '\0';

                strncpy(matrizStrings[j + 1], temp, 19);
                matrizStrings[j + 1][19] = '\0';

                swapped = true;
            }
        }

        if (!swapped) break;
    }
}

void invertString(char string[MAX_STRING]) {
    int length = (int)strlen(string);

    for (int i = length - 1; i >= 0; i--) {
        printf("%c", string[i]);
    }
    printf("\n");
}

int main() {

    char minhaString[MAX_STRING] = "Engenharia";
    printf("String original: %s\n", minhaString);
    printf("String invertida: ");
    invertString(minhaString);

    printf("\n-----------------------------------\n\n");

    char lista[5][20] = {
        "Lucas",
        "Ana",
        "Jose",
        "Barbara",
        "Carlos"
    };

    printf("Lista original:\n");
    for (int i = 0; i < 5; i++) {
        printf("- %s\n", lista[i]);
    }

    bubbleSortStrings(lista);

    printf("\nLista ordenada (Ordem Alfabetica):\n");
    for (int i = 0; i < 5; i++) {
        printf("- %s\n", lista[i]);
    }

    return 0;
}