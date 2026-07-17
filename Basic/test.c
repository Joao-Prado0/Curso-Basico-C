#include <stdbool.h>
#include <stdio.h>

enum company {GOOGLE,FACEBOOK,XEROX,YAHOO,EBAY,MICROSOFT};

int main(void) {

    enum company xerox = XEROX;
    enum company google = GOOGLE;
    enum company ebay = EBAY;

    float valor = 23.33f;
    double valor2 = 55.555542342355e+11;
    bool booleano = true;

    printf("%f\n", valor);
    printf("%lf\n", valor2);
    printf("%d\n", booleano);
    printf("%d\n", xerox);
    printf("%d\n", google);
    printf("%d\n", ebay);

    return 0;
}