#include <stdio.h>

int main() {
    int num, tens, ones, swapped;

    printf("Enter a 2-digit integer: ");
    scanf("%d", &num);

    tens = num / 10;   
    ones = num % 10;   

    swapped = (ones * 10) + tens;

    printf("Number after interchanging digits = %d\n", swapped);

    return 0;
}
