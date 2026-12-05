#include <stdio.h>

// Function declaration
long long calculateFactorial(int num);

int main() 
{
    int n;
    printf("Enter a positive integer: ");
    scanf("%d", &n);

    if (n < 0) 
    {
        printf("Factorial of a negative number doesn't exist.\n");
    } 
    else 
    {
        printf("Factorial of %d = %lld\n", n, calculateFactorial(n));
    }

    return 0;
}

// Function definition
long long calculateFactorial(int num) 
{
    int i;
    long long fact = 1;

    for (i = 1; i <= num; i++) 
    {
        fact *= i;
    }

    return fact;
}

