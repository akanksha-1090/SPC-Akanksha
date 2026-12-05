#include <stdio.h>

struct Distance 
{
    int feet;
    float inch;
};

int main() 
{
    struct Distance d1, d2, sum;

    printf("Enter Distance 1 (Feet Inch): ");
    scanf("%d %f", &d1.feet, &d1.inch);

    printf("Enter Distance 2 (Feet Inch): ");
    scanf("%d %f", &d2.feet, &d2.inch);

    // Core addition logic
    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    // Convert inches to feet if inches >= 12.0
    if (sum.inch >= 12.0) 
    {
        sum.feet += (int)(sum.inch / 12);
        sum.inch = (int)sum.inch % 12 + (sum.inch - (int)sum.inch);
    }

    printf("\nTotal Distance = %d Feet, %.2f Inches\n", sum.feet, sum.inch);
    return 0;
}
