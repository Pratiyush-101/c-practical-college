#include <stdio.h>

struct student {
    int roll;
    char name[50];
};

void main() {
    struct student s[3];
    int i;

    for(i = 0; i < 3; i++) {
        printf("Enter roll and name: ");
        scanf("%d %s", &s[i].roll, s[i].name);
    }

    printf("\nRecords:\n");
    for(i = 0; i < 3; i++) {
        printf("%d %s\n", s[i].roll, s[i].name);
    }
}