#include<stdio.h>
void main(){
    int reverse = 0, real, n, remainder;
    printf("Enter an integer: ");
    scanf("%d", &n);
    real = n;
    while(n != 0){
        remainder = n % 10;
        reverse = reverse * 10 + remainder;
        n /= 10;
    }
    if(real == reverse){
        printf("The number is a palindrome.");
    }
    else{
        printf("The number is not a palindrome.");
    }

}