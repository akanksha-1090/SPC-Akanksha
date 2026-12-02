#include <stdio.h>

int main()
{
    char ch;

    printf("Enter an alphabet: ");
    scanf("%c", &ch);

    /* convert uppercase to lowercase */
    if (ch >= 'A' && ch <= 'Z')
        ch = ch + 32;

    if (ch < 'a' || ch > 'z')
    {
        printf("Not an alphabet!\n");
        return 0;
    }

    switch (ch)
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            printf("The alphabet is a Vowel\n");
            break;
        default:
            printf("The alphabet is a Consonant\n");
    }


           
    
return 0;
}
