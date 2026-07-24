#include <stdio.h>

int stringCounter(const char* ptr) {

    const char *auxPtr = ptr;

    while (*auxPtr)
        auxPtr++;

    return auxPtr - ptr;

}

int main() {

    char string[50] = "Meu nome é João Prado";

    printf("A string '%s' tem %d caracters", string, stringCounter(string));

}