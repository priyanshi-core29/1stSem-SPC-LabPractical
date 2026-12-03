#include <stdio.h>

int main(void)
{
    char ch;
    int num, sign;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    switch (ch)
    {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("%c is a vowel\n", ch);
            break;
        default:
            if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
                printf("%c is a consonant\n", ch);
            else
                printf("%c is not an alphabet\n", ch);
            break;
    }

    printf("\nEnter a number: ");
    scanf("%d", &num);

    sign = (num > 0) - (num < 0);

    switch (sign)
    {
        case 1:
            printf("%d is positive\n", num);
            break;
        case -1:
            printf("%d is negative\n", num);
            break;
        case 0:
            printf("The number is zero\n");
            break;
    }

    return 0;
}
