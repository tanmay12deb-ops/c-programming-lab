#include <stdio.h>

int main() {
    int a, b, c, sum, product;
    float mean;

    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    sum = a + b + c;
    product = a * b * c;
    mean = (float)sum / 3;  

    printf("Sum = %d\n", sum);
    printf("Product = %d\n", product);
    printf("Arithmetic Mean = %.2f\n", mean);

    return 0;
}
