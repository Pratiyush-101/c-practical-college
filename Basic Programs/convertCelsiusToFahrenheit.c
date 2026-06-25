#include<stdio.h>
void main(){
    float temperature, fahrenheit;
    printf("Enter the temperature in Celsius:");
    scanf("%f", &temperature);
    fahrenheit = (temperature * 9/5) + 32;
    printf("The temperature in Fahrenheit is: %f\n", fahrenheit);
}