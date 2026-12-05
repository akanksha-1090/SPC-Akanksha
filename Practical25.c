#include <stdio.h>

int main() 
{
    int rows, cols, i, j;

    printf("Enter rows and columns of the matrix: ");
    scanf("%d %d", &rows, &cols);

    int matrix[rows][cols], transpose[cols][rows];

    printf("\nEnter elements of the matrix:\n");
    for (i = 0; i < rows; i++) 
    {
        for (j = 0; j < cols; j++) 
        {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }

    // Transpose logic: Swap row index (i) and column index (j)
    for (i = 0; i < rows; i++) 
    {
        for (j = 0; j < cols; j++) 
        {
            transpose[j][i] = matrix[i][j];
        }
    }

    printf("\nOriginal Matrix:\n");
    for (i = 0; i < rows; i++) 
    {
        for (j = 0; j < cols; j++) 
        {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }

    printf("\nTransposed Matrix (Rows become Columns):\n");
    for (i = 0; i < cols; i++) 
    {
        for (j = 0; j < rows; j++) 
        {
            printf("%d\t", transpose[i][j]);
        }
        printf("\n");
    }

    return 0;
}

