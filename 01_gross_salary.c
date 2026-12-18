#include <stdio.h>

#define DA_RATE 0.20   
#define HRA_RATE 0.10  

int main() {
    float basic, da, hra, gross;

    printf("Enter basic salary: ");
    scanf("%f", &basic);

    da = basic * DA_RATE;
    hra = basic * HRA_RATE;
    gross = basic + da + hra;

    printf("Gross Salary = %.2f\n", gross);

    return 0;
}
