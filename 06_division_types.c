#include <stdio.h>

int main() {
    int a = 7, b = 2;
    int int_result;
    float float_result;

    int_result = a / b;           
    float_result = (float)a / b;  

    printf("Values: a = %d, b = %d\n", a, b);
    printf("Integer Division (a / b) = %d\n", int_result);
    printf("Floating-Point Division ((float)a / b) = %.2f\n", float_result);

    return 0;
}
