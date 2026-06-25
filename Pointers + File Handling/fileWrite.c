#include <stdio.h>

void main() {
    FILE *fp;
    char str[100];

    fp = fopen("data.txt", "w");

    printf("Enter text: ");
    scanf("%s", str);

    fprintf(fp, "%s", str);

    fclose(fp);
}