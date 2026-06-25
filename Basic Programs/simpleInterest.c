#include<stdio.h>
void main(){
    float principal, rate, time, interest;
    printf("Enter the principal amount, rate of interest and time in years:");
    scanf("%f%f%f", &principal, &rate, &time);
    interest = (principal * rate * time) / 100;
    printf("The simple interest is: %f\n", interest);
}