#include <stdio.h>

int main() {
    int choice;

menu:
    printf("\nSelect an option (1, 2, or 3): ");
    scanf("%d", &choice);

    if (choice < 1 || choice > 3) {
        printf("Invalid choice! Please try again.\n");
        goto menu;
    }

    printf("You selected valid option: %d\n", choice);
    return 0;
}
