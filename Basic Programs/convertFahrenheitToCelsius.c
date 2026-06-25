#include<stdio.h>
void main(){
    float temperature, celsius;
    printf("Enter the temperature in Fahrenheit:");
    scanf("%f", &temperature);
    celsius = (temperature - 32) * 5/9;
    printf("The temperature in Celsius is: %f\n", celsius);
}