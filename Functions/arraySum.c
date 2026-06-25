#include <stdio.h>

int sumArray(int arr[], int n) {
    int i, sum = 0;

    for(i = 0; i < n; i++) {
        sum += arr[i];
    }
    return sum;
}

void main() {
    int arr[100], n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Sum = %d", sumArray(arr, n));
}