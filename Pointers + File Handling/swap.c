#include <stdio.h>

void swap(int *a, int *b) {
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

void main() {
    int x = 5, y = 10;

    swap(&x, &y);

    printf("After swap: x=%d y=%d", x, y);
}