#include <stdio.h>

int main() {
    int num, original, reverse = 0, remainder;

    printf("Enter an integer: ");
    scanf("%d", &num);

    original = num;

    while (num != 0) {
        remainder = num % 10;
        reverse = reverse * 10 + remainder;
        num = num / 10;
    }

    if (original == reverse) {
        printf("%d is a Palindrome.\n", original);
    } else {
        printf("%d is NOT a Palindrome.\n", original);
    }

    return 0;
}
