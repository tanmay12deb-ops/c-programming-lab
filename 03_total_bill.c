#include <stdio.h>

#define TAX_RATE 0.05  

int main() {
    float price, subtotal, tax, total;
    int quantity;

    printf("Enter unit price: ");
    scanf("%f", &price);
    printf("Enter quantity: ");
    scanf("%d", &quantity);

    subtotal = price * quantity;
    tax = subtotal * TAX_RATE;
    total = subtotal + tax;

    printf("Total Bill (including tax) = %.2f\n", total);

    return 0;
}
