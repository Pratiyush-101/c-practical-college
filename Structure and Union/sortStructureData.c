#include <stdio.h>

struct student {
    int roll;
    float marks;
};

void main() {
    struct student s[3], temp;
    int i, j;

    for(i = 0; i < 3; i++) {
        printf("Enter roll and marks: ");
        scanf("%d %f", &s[i].roll, &s[i].marks);
    }

    for(i = 0; i < 3; i++) {
        for(j = i+1; j < 3; j++) {
            if(s[i].marks > s[j].marks) {
                temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
    }

    printf("\nSorted Data:\n");
    for(i = 0; i < 3; i++) {
        printf("%d %.2f\n", s[i].roll, s[i].marks);
    }
}