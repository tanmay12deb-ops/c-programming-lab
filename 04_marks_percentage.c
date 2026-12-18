#include <stdio.h>

int main() {
    float m1, m2, m3, total, average, percentage;

    printf("Enter marks for 3 subjects (out of 100): ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    average = total / 3.0;
    percentage = (total / 300.0) * 100;

    printf("Total Marks = %.2f\n", total);
    printf("Average Marks = %.2f\n", average);
    printf("Percentage = %.2f%%\n", percentage);

    return 0;
}
