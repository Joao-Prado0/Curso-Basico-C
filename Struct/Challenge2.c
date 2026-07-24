#include <stdio.h>
#include <stdlib.h>

struct item {
    char *itemName;
    int quantity;
    float price;
    float amount;
};

void readItem(struct item *ptrItem) {

    printf("Enter the product name: ");
    gets(ptrItem->itemName);

    printf("Enter the quantity: ");
    scanf("%i", &ptrItem->quantity);

    printf("Enter the product price: ");
    scanf("%f", &ptrItem->price);

    ptrItem->amount = ptrItem->price * ptrItem->quantity;
}

void printItem(struct item *ptrItem) {
    printf("Item: \n");
    printf("Name: %s\tQuantity:%i\tPrice: %.2f\tAmount: %.2f",
        ptrItem->itemName,
        ptrItem->quantity,
        ptrItem->price,
        ptrItem->amount);
}

int main() {

    struct item item1;
    struct item *ptrItem = &item1;

    ptrItem -> itemName = (char *)malloc(50*sizeof(char));

    readItem(ptrItem);
    printItem(ptrItem);

    free(ptrItem->itemName);

    return 0;
}
