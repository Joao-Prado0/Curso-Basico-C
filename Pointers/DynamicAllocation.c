#include <stdio.h>
#include <stdlib.h>

static int readLine(char **texto) {
    size_t capacidade = 16;
    size_t tamanho = 0;
    *texto = malloc(capacidade);
    int ch;

    if (*texto == NULL)
        return 0;

    while ((ch = getchar()) != '\n' && ch != EOF) {
        if (tamanho + 1 >= capacidade) {
            capacidade *= 2;
            char *novoTexto = realloc(*texto, capacidade);

            if (novoTexto == NULL) {
                free(*texto);
                *texto = NULL;
                return 0;
            }

            *texto = novoTexto;
        }

        (*texto)[tamanho++] = (char) ch;
    }

    (*texto)[tamanho] = '\0';
    return 1;
}

int main(void) {
    printf("Insira uma frase por favor: ");
    fflush(stdout);

    char *pchar = NULL;
    if (!readLine(&pchar)) {
        fprintf(stderr, "Erro ao alocar memoria.\n");
        return 1;
    }

    printf("%s\n", pchar);

    free(pchar);
    return 0;
}
