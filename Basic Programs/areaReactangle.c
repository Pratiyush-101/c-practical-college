#include<stdio.h>
void main(){
    float length, breadth, area;
    printf("Enter the length and breadth of the rectangle:");
    scanf("%f%f", &length, &breadth);
    area = length * breadth;
    printf("The area of the rectangle is: %f\n", area);

}