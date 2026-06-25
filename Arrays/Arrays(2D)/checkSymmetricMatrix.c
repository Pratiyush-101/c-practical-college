#include<stdio.h>

void main(){
    int matrix[10][10], i, j, rows, cols, isSymmetric = 1;

    printf("Enter rows and columns: ");
    scanf("%d %d", &rows, &cols);

    if(rows != cols){
        printf("Not symmetric");
        return;
    }

    printf("Enter elements:\n");
    for(i = 0; i < rows; i++){
        for(j = 0; j < cols; j++){
            scanf("%d", &matrix[i][j]);
        }
    }

    for(i = 0; i < rows; i++){
        for(j = 0; j < cols; j++){
            if(matrix[i][j] != matrix[j][i]){
                isSymmetric = 0;
                break;
            }
        }
    }

    if(isSymmetric)
        printf("Symmetric matrix");
    else
        printf("Not symmetric");
}