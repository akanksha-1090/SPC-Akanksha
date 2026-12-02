#include <stdio.h>

int main()
{
    int a = 25, b = 40, c = 15;
    int max;

    // ternary operator to find maximum of three numbers
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Numbers: %d, %d, %d\n", a, b, c);
    printf("Maximum = %d\n", max);

    // type casting
    printf("\n--- Type Casting ---\n");

    int x = 7, y = 2;
    printf("x / y without casting = %d\n", x / y);
    printf("x / y with casting = %.2f\n", (float)x / y);

    float f = 9.75;
    int i = (int)f;
    printf("float %.2f cast to int = %d\n", f, i);

    char ch = 'A';
    int ascii = (int)ch;
    printf("char '%c' cast to int = %d\n", ch, ascii);

   
      
 int num = 98;
char c2 = (char)num;
    printf("int %d cast to char = %c\n", num, c2);

    return 0;
}
