#include <stdio.h>

int main()
{
    int num, temp, digit, count = 0, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;

    /* count digits and build the reverse at the same time */
    do
    {
        digit = temp % 10;
        reverse = reverse * 10 + digit;
        count++;
        temp = temp / 10;
    } while (temp != 0);

    printf("Number of digits = %d\n", count);
    printf("Reverse of %d = %d\n", num, reverse);

    return 0;
}

