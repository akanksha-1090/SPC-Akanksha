#include <stdio.h>

// Function declaration/prototype
int checkPrime(int num);

int main() 
{
    int start, end, i, isPrime;

    printf("Enter lower limit: ");
    scanf("%d", &start);
    printf("Enter upper limit: ");
    scanf("%d", &end);

    printf("Prime numbers between %d and %d are:\n", start, end);
    
    // Loop through the interval
    for (i = start; i <= end; i++) 
    {
        // Call user-defined function to check if i is prime
        isPrime = checkPrime(i);

        if (isPrime == 1) 
        {
            printf("%d ", i);
        }
    }
    
    printf("\n");
    return 0;
}

// User-defined function definition
int checkPrime(int num) 
{
    int j;

    // Numbers less than or equal to 1 are not prime
    if (num <= 1) 
    {
        return 0; 
    }

    // Check for factors from 2 up to num/2
    for (j = 2; j <= num / 2; j++) 
    {
        if (num % j == 0) 
        {
            return 0; // Not a prime number
        }
    }

    return 1; // It is a prime number
}
