#include <stdio.h>
#include <string.h>

#ifndef _WIN32
char *strrev(char *str)
{
    int i = 0, j = (int)strlen(str) - 1;
    char temp;
    while (i < j)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }
    return str;
}
#endif

int main(void)
{
    char str1[100], str2[100], copy[100];
    int choice, cmp;

    do
    {
        printf("\n----- STRING FUNCTIONS MENU -----\n");
        printf("1. strlen() - Find string length\n");
        printf("2. strcpy() - Copy string\n");
        printf("3. strcat() - Concatenate two strings\n");
        printf("4. strcmp() - Compare two strings\n");
        printf("5. strrev() - Reverse a string\n");
        printf("6. Exit\n");
        printf("Enter your choice (1-6): ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf(" %99[^\n]", str1);
                printf("Length of \"%s\" = %zu\n", str1, strlen(str1));
                break;

            case 2:
                printf("Enter source string: ");
                scanf(" %99[^\n]", str1);
                strcpy(copy, str1);
                printf("Copied string = \"%s\"\n", copy);
                break;

            case 3:
                printf("Enter first string: ");
                scanf(" %99[^\n]", str1);
                printf("Enter second string: ");
                scanf(" %99[^\n]", str2);
                strcat(str1, str2);
                printf("Concatenated string = \"%s\"\n", str1);
                break;

            case 4:
                printf("Enter first string: ");
                scanf(" %99[^\n]", str1);
                printf("Enter second string: ");
                scanf(" %99[^\n]", str2);
                cmp = strcmp(str1, str2);
                if (cmp == 0)
                    printf("Strings are equal (strcmp = 0)\n");
                else if (cmp > 0)
                    printf("\"%s\" is greater than \"%s\" (strcmp > 0)\n", str1, str2);
                else
                    printf("\"%s\" is smaller than \"%s\" (strcmp < 0)\n", str1, str2);
                break;

            case 5:
                printf("Enter a string to reverse: ");
                scanf(" %99[^\n]", str1);
                printf("Reversed string = \"%s\"\n", strrev(str1));
                break;

            case 6:
                printf("Exiting program.\n");
                break;

            default:
                printf("Invalid choice! Please select 1-6.\n");
                break;
        }
    } while (choice != 6);

    return 0;
}
