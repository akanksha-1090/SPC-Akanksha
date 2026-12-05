#include <stdio.h>
#include <string.h>

int main() 
{
    char str1[50], str2[50], temp[50];
    int choice;

    do 
    {
        printf("\n--- STRING FUNCTIONS MENU ---");
        printf("\n1. Length (strlen)\n2. Copy (strcpy)\n3. Concatenate (strcat)\n4. Compare (strcmp)\n5. Exit");
        printf("\nEnter your choice (1-5): ");
        scanf("%d", &choice);
        getchar(); // Clear trailing newline buffer character

        if (choice >= 1 && choice <= 4) 
        {
            printf("Enter primary string: ");
            gets(str1);
        }

        switch (choice) 
        {
            case 1:
                printf("Length of string = %lu\n", strlen(str1));
                break;
            case 2:
                strcpy(temp, str1);
                printf("Copied string to temp array = %s\n", temp);
                break;
            case 3:
                printf("Enter string to append: ");
                gets(str2);
                strcat(str1, str2);
                printf("Result after concatenation = %s\n", str1);
                break;
            case 4:
                printf("Enter string to compare against: ");
                gets(str2);
                int res = strcmp(str1, str2);
                if (res == 0) printf("Strings match perfectly.\n");
                else printf("Strings are different (Mismatch value = %d).\n", res);
                break;
            case 5:
                printf("Exiting string handler tool setup.\n");
                break;
            default:
                printf("Invalid selection index input!\n");
        }
    } while (choice != 5);

    return 0;
}

