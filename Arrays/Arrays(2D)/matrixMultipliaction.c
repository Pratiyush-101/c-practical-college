#include<stdio.h>
void main() {
    int matrix1[10][10], matrix2[10][10], product[10][10];
    int i, j, k, rows1, cols1, rows2, cols2;

    printf("Enter number of rows and columns for first matrix: ");
    scanf("%d %d", &rows1, &cols1);

    printf("Enter number of rows and columns for second matrix: ");
    scanf("%d %d", &rows2, &cols2);

    if(cols1 != rows2) {
        printf("Error: Number of columns of first matrix must be equal to number of rows of second matrix.");
        return;
    }

    printf("Enter elements of first matrix:\n");
    for(i = 0; i < rows1; i++) {
        for(j = 0; j < cols1; j++) {
            scanf("%d", &matrix1[i][j]);
        }
    }

    printf("Enter elements of second matrix:\n");
    for(i = 0; i < rows2; i++) {
        for(j = 0; j < cols2; j++) {
            scanf("%d", &matrix2[i][j]);
        }
    }

    // Matrix multiplication
    for(i = 0; i < rows1; i++) {
        for(j = 0; j < cols2; j++) {
            product[i][j] = 0;
            for(k = 0; k < cols1; k++) {
                product[i][j] += matrix1[i][k] * matrix2[k][j];
            }
        }
    }

    printf("Product of the two matrices:\n");
    for(i = 0; i < rows1; i++) {
        for(j = 0; j < cols2; j++) {
            printf("%d ", product[i][j]);
        }
        printf("\n");
    }
}