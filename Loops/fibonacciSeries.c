#include<stdio.h>
void main(){
    int count=1, n, a=0, b=1, next;
    printf("Enter the number of terms: ");
    scanf("%d", &n);
    printf("Fibonacci Series: %d %d ", a, b);
    while(count < n-1){
        next = a + b;
        printf("%d ", next);
        a = b;
        b = next;
        count++;
    }

}