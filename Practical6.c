#include <stdio.h>

int main()
{
    int a = 10, b = 3;

    printf("--- Arithmetic ---\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    printf("\n--- Relational ---\n");
    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);
    printf("a != b = %d\n", a != b);

    printf("\n--- Logical ---\n");
    printf("(a > 5 && b < 5) = %d\n", (a > 5 && b < 5));
    printf("(a > 5 || b > 5) = %d\n", (a > 5 || b > 5));
    printf("!(a > 5) = %d\n", !(a > 5));

    printf("\n--- Assignment ---\n");
    int x = 10;
    x += 5;
   

     
 printf("x += 5 -> %d\n", x);
    x -= 3;
    printf("x -= 3 -> %d\n", x);
    x *= 2;
    printf("x *= 2 -> %d\n", x);

    printf("\n--- Increment/Decrement ---\n");
    int i = 5;
    printf("i++ = %d\n", i++);
    printf("i after i++ = %d\n", i);
    printf("++i = %d\n", ++i);
    printf("i-- = %d\n", i--);
    printf("--i = %d\n", --i);

    printf("\n--- Bitwise ---\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("~a = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    return 0;
}
