#include <stdio.h>

struct address {
    char city[50];
};

struct student {
    int roll;
    struct address add;
};

void main() {
    struct student s;

    printf("Enter roll and city: ");
    scanf("%d %s", &s.roll, s.add.city);

    printf("Roll: %d, City: %s", s.roll, s.add.city);
}