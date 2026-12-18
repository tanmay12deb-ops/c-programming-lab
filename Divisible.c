#include <stdio.h>

int main() {
    int start, end, i, found = 0;

    printf("Enter start and end of range: ");
    scanf("%d %d", &start, &end);

    for (i = start; i <= end; i++) {
        if (i % 7 == 0 && i % 11 == 0) {
            printf("First number divisible by both 7 and 11 is: %d\n", i);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("No number divisible by both 7 and 11 found in this range.\n");
    }

    return 0;
}
