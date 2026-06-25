#include <stdio.h>

void main() {
    int i, j, n;

    printf("Enter number of rows: ");
    scanf("%d", &n);

    // Upper Pyramid
    for(i = 1; i <= n; i++) {

        // Spaces
        for(j = 1; j <= n - i; j++) {
            printf(" ");
        }

        // Stars
        for(j = 1; j <= (2 * i - 1); j++) {
            printf("*");
        }

        printf("\n");
    }

    // Lower Inverted Pyramid
    for(i = n - 1; i >= 1; i--) {

        // Spaces
        for(j = 1; j <= n - i; j++) {
            printf(" ");
        }

        // Stars
        for(j = 1; j <= (2 * i - 1); j++) {
            printf("*");
        }

        printf("\n");
    }

}