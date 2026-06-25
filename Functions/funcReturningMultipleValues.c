#include <stdio.h>

void calc(int a, int b, int *sum, int *diff) {
    *sum = a + b;
    *diff = a - b;
}

void main() {
    int x, y, sum, diff;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    calc(x, y, &sum, &diff);

    printf("Sum = %d\n", sum);
    printf("Difference = %d", diff);
}