#include <stdio.h>

void main() {
    int arr[100], n, i;
    int sum = 0;
    float avg;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];   // adding elements
    }

    avg = (float)sum / n;  // calculating average

    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", avg);


}