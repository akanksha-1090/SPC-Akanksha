#include <stdio.h>

// Function declaration
void swapValues(int a, int b);

int main() 
{
    int x, y;
    printf("Enter value for X: ");
    scanf("%d", &x);
    printf("Enter value for Y: ");
    scanf("%d", &y);

    printf("\nBefore calling function: X = %d, Y = %d\n", x, y);
    swapValues(x, y);
    
    return 0;
}

// Function definition
void swapValues(int a, int b) 
{
    int temp;
    temp = a;
    a = b;
    b = temp;
    printf("Inside swapping function: X = %d, Y = %d\n", a, b);
}
