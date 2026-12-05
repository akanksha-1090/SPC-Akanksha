#include <stdio.h>

struct Student 
{
    char name[30];
    int roll;
    float marks;
};

int main() 
{
    int n, i;
    printf("Enter number of students: ");
    scanf("%d", &n);
    
    struct Student s[n]; // Array of structures

    // Short loop to take data inputs
    for(i = 0; i < n; i++) 
    {
        printf("\nStudent %d Name, Roll, Marks: ", i + 1);
        scanf("%s %d %f", s[i].name, &s[i].roll, &s[i].marks);
    }

    printf("\n--- Displaying Student Records ---");
    // Short loop to output records
    for(i = 0; i < n; i++) 
    {
        printf("\nRoll No: %d | Name: %s | Marks: %.2f", s[i].roll, s[i].name, s[i].marks);
    }
    printf("\n");
    return 0;
}
