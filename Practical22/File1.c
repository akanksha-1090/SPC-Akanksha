#include <stdio.h>

int main() 
{
    int n, i;
    float total = 0, average;
    
    printf("Enter the number of students: ");
    scanf("%d", &n);
    
    float marks[n]; // Array declaration
    
    printf("Enter marks for %d students:\n", n);
    for (i = 0; i < n; i++) 
    {
        printf("Student %d: ", i + 1);
        scanf("%f", &marks[i]);
        total += marks[i]; // Accumulate sum
    }
    
    // Initialize highest and lowest with the first element
    float highest = marks[0];
    float lowest = marks[0];
    
    // Loop to find highest and lowest
    for (i = 1; i < n; i++) 
    {
        if (marks[i] > highest) 
        {
            highest = marks[i];
        }
        if (marks[i] < lowest) 
        {
            lowest = marks[i];
        }
    }
    
    average = total / n;
    
    printf("\n--- Array Statistics Result ---\n");
    printf("Total Marks   = %.2f\n", total);
    printf("Average Marks = %.2f\n", average);
    printf("Highest Marks = %.2f\n", highest);
    printf("Lowest Marks  = %.2f\n", lowest);
    
    return 0;
}

