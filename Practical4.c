#include <stdio.h>

int globalVar = 50;

int main()
{
    int age = 18;
    float marks = 92.5;
    char grade = 'A';
    const float PI = 3.14;

    printf("Age: %d\n", age);
    printf("Marks: %.1f\n", marks);
    printf("Grade: %c\n", grade);
    printf("PI: %.2f\n", PI);
    printf("Global: %d\n", globalVar);

    {
        int local = 10;
        printf("Local: %d\n", local);
    }

    return 0;
}





     
