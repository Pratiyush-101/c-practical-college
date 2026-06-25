#include<stdio.h>
void main(){
    int units;
    float bill;
    printf("Enter the number of units consumed: ");
    scanf("%d", &units);
    if(units <= 200){
        bill = 0.0;
    }
    else if(units <= 400){
        bill = units * 4.80;
    }
    else{
        bill = units * 6.85;
    }
    printf("The electricity bill is: %.2f\n", bill);
}