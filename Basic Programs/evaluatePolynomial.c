#include <stdio.h>

void main() {
    float a, b, c, x, result;
    printf("Enter values of a, b, c: ");
    scanf("%f %f %f", &a, &b, &c);
    printf("Enter value of x: ");
    scanf("%f", &x);
    result = a*x*x + b*x + c;
    printf("Result = %.2f\n", result);
}