#include <stdio.h>
#include <stdlib.h>

int main() {

    char line[50];
    int counter = 0;
    FILE *file = fopen("FileTest1.txt", "r");

    if (!file) {
        printf("File dows not exist");
        return -1;
    }

    while (fgets(line, sizeof line, file) != NULL) {
        counter++;
    }

    printf("O número de linhas no arquivo 'FileTest1.txt': %i", counter);

    fclose(file);
    return 0;
}