#include <stdio.h>

int main()
{
    float marks;
    char grade;

    printf("Enter marks (0-100): ");
    scanf("%f", &marks);

    if (marks < 0 || marks > 100)
    {
        printf("Invalid marks!\n");
        return 0;
    }

    /* else-if ladder to find the grade */
    if (marks >= 90)
        grade = 'A';
    else if (marks >= 80)
        grade = 'B';
    else if (marks >= 70)
        grade = 'C';
    else if (marks >= 60)
        grade = 'D';
    else if (marks >= 40)
        grade = 'E';
    else
        grade = 'F';

    printf("Marks = %.2f\n", marks);
    printf("Grade = %c\n", grade);

    /* switch-case to display remarks */
    switch (grade)
    {
        case 'A':
           

 printf("Remarks: Outstanding\n");
            break;
        case 'B':
            printf("Remarks: Excellent\n");
            break;
        case 'C':
            printf("Remarks: Very Good\n");
            break;
        case 'D':
            printf("Remarks: Good\n");
            break;
        case 'E':
            printf("Remarks: Pass, needs improvement\n");
            break;
        default:
            printf("Remarks: Fail, try again\n");
    }

    return 0;
}
