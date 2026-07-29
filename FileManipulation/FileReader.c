#include <ctype.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX_SIZE_FILE 40000

void lowToUpChar(char *ptrChar) {

    if (ptrChar == NULL) {
        printf("Null Pointer passed as parameter");
        return;
    }

    while (*ptrChar != '\0') {
        *ptrChar = toupper((unsigned char)*ptrChar);
        ptrChar++;
    }

}

int main() {

    char *text = (char *)calloc(MAX_SIZE_FILE, sizeof(char));
    if (!text) {
        printf("Memory allocation failed.\n");
        return -1;
    }

    char line[100];
    FILE *file = fopen("FileTest1.txt", "r");

    if (!file) {
        printf("File don't not exist");
        free(text);
        return -1;
    }

    while (fgets(line, sizeof line, file) != NULL) {
        strcat(text,line);
    }
    fclose(file);

    lowToUpChar(text);

    FILE *newFile = fopen("NewFileUp.txt", "w+");
    if (!newFile) {
        printf("Problems opening new file");
        free(text);
        return -1;
    }

    fputs(text,newFile);

    free(text);
    fclose(newFile);

    return 0;
}