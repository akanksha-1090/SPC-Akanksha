#include <stdio.h>

int main() 
{
    int rows, cols, i, j;
    
    printf("Enter rows and columns of matrices: ");
    scanf("%d %d", &rows, &cols);
    
   
 int mat1[rows][cols], mat2[rows][cols], sum[rows][cols];
    
    printf("\nEnter elements of Matrix 1:\n");
    for (i = 0; i < rows; i++) 
    {
        for (j = 0; j < cols; j++) 
        {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &mat1[i][j]);
        }
    }
    
    printf("\nEnter elements of Matrix 2:\n");
    for (i = 0; i < rows; i++) 
    {
        for (j = 0; j < cols; j++) 
        {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &mat2[i][j]);
        }
    }
    
    // Matrix Addition logic
    for (i = 0; i < rows; i++) 
    {
        for (j = 0; j < cols; j++) 
        {
            sum[i][j] = mat1[i][j] + mat2[i][j];
        }
    }
    
    printf("\nResultant Matrix after Addition:\n");
    for (i = 0; i < rows; i++) 
    {
        for (j = 0; j < cols; j++) 
        {
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}


