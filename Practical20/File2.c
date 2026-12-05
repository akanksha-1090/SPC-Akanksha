#include <stdio.h>

// Function declaration
int isPrime(int num);

int main() 
{
    int n;
    printf("Enter a number to check: ");
    scanf("%d", &n);

    if (isPrime(n) == 1) 
    {
        printf("%d is a Prime number.\n", n);
    } 
    else 
    {
        printf("%d is not a Prime number.\n", n);
    }

    return 0;
}

// Function definition
int isPrime(int num) 
{
    int i;
    if (num <= 1) 
    {
        return 0;
    }

    for (i = 2; i <= num / 2; i++) 
    {
        if (num % i == 0) 
        {
            return 0; 
        }
    }

    return 1;
}
