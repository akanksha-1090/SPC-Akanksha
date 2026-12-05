#include <stdio.h>

struct Complex 
{
    float real;
    float imag;
};

int main() 
{
    struct Complex c1, c2, sum;

    printf("Enter real and imaginary parts of Complex 1: ");
    scanf("%f %f", &c1.real, &c1.imag);

    printf("Enter real and imaginary parts of Complex 2: ");
    scanf("%f %f", &c2.real, &c2.imag);

    // Independent component addition
    sum.real = c1.real + c2.real;
    sum.imag = c1.imag + c2.imag;

    printf("\nSum = %.2f + %.2fi\n", sum.real, sum.imag);
    return 0;
}
