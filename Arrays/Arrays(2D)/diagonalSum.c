#include<stdio.h>
void main(){
    int matrix[10][10], sum=0;
    int i, j, rows, cols;
    printf("Enter number of rows: ");
    scanf("%d", &rows);
    printf("Enter number of columns: ");
    scanf("%d", &cols);
    printf("Enter elements of the matrix:\n");
    for(i = 0; i < rows; i++) {
        for(j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    // Calculate sum of diagonal elements
    for(i = 0; i < rows; i++) {
        for(j = 0; j < cols; j++) {
            if(i == j) {
                sum += matrix[i][j];
            }
        }
    }
    printf("Sum of diagonal elements: %d", sum);

}