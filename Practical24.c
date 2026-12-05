#include <stdio.h>

int main() 
{
    int r1, c1, r2, c2, i, j, k;

    printf("Enter rows and columns for Matrix 1: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter rows and columns for Matrix 2: ");
    scanf("%d %d", &r2, &c2);

    // Multiplication rule check
    if (c1 != r2) 
    {
        printf("\nError: Column of Matrix 1 must equal Row of Matrix 2!\n");
        return 0;
    }

    int mat1[r1][c1], mat2[r2][c2], product[r1][c2];

    printf("\nEnter elements of Matrix 1:\n");
    for (i = 0; i < r1; i++) 
    {
        for (j = 0; j < c1; j++) 
        {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &mat1[i][j]);
        }
    }
  
  printf("\nEnter elements of Matrix 2:\n");
    for (i = 0; i < r2; i++) 
    {
        for (j = 0; j < c2; j++) 
        {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &mat2[i][j]);
        }
    }

    // Initialize the product matrix items to 0 and calculate multiplication
    for (i = 0; i < r1; i++) 
    {
        for (j = 0; j < c2; j++) 
        {
            product[i][j] = 0; // Clear workspace tracker item
            for (k = 0; k < c1; k++) 
            {
                product[i][j] += mat1[i][k] * mat2[k][j];
            }
        }
    }

    printf("\nResultant Matrix after Multiplication:\n");
    for (i = 0; i < r1; i++) 
    {
        for (j = 0; j < c2; j++) 
        {
            printf("%d\t", product[i][j]);
        }
        printf("\n");
    }

    return 0;
}




