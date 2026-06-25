#include <stdio.h>

void main() {
    FILE *fp;
    char ch;
    int words = 0, lines = 0;

    fp = fopen("data.txt", "r");

    while((ch = fgetc(fp)) != EOF) {
        if(ch == '\n')
            lines++;
        if(ch == ' ' || ch == '\n')
            words++;
    }

    printf("Words: %d\nLines: %d", words+1, lines+1);

    fclose(fp);
}