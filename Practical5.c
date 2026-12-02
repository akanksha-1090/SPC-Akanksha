#include <stdio.h>

int main()
{
    int a = 10;
    short b = 5;
    long c = 100000;
    unsigned int d = 50;
    float e = 3.5;
    double f = 7.25;
    char g = 'A';

    printf("Size of int: %zu bytes\n", sizeof(int));
    printf("Size of short: %zu bytes\n", sizeof(short));
    printf("Size of long: %zu bytes\n", sizeof(long));
    printf("Size of unsigned int: %zu bytes\n", sizeof(unsigned int));
    printf("Size of float: %zu bytes\n", sizeof(float));
    printf("Size of double: %zu bytes\n", sizeof(double));
    printf("Size of char: %zu bytes\n", sizeof(char));

    printf("\nArithmetic operations:\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
   



     


 printf("a * b = %d\n", a * b);
 printf("a / b = %d\n", a / b);
 printf("e * f = %.2f\n", e * f);

    return 0;
}
