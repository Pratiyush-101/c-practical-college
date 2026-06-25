#include<stdio.h>
struct student{
    int roll;
    char name[50];
    float marks;
};
void main(){
    struct student s;

    printf("Enter roll, name, marks: ");
    scanf("%d%s%f",&s.roll,&s.name,&s.marks);

    printf("\n%d %s %.2f", s.roll, s.name, s.marks);
}