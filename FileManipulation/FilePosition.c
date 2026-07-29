#include <stdio.h>

int main() {

    FILE *fileOriginal = fopen("FileTest1.txt", "r");
    if (!fileOriginal) {
        printf("Erro ao abrir arquivo.");
        return -1;
    }

    FILE *newFile = fopen("ReverseTextFile.txt", "w");
    if (!newFile) {
        printf("Erro ao abrir arquivo.");
        fclose(fileOriginal);
        return -1;
    }

    fseek(fileOriginal,0,SEEK_END);
    long count = ftell(fileOriginal) - 1;

    for (long i = count; i >= 0; i--) {
        fseek(fileOriginal, i, SEEK_SET);
        fputc(fgetc(fileOriginal), newFile);
    }

    fclose(fileOriginal);
    fclose(newFile);

    return 0;

}
