#include <stdio.h>

int main(void)
{
    int num, temp, digit, count = 0, rev = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;
    if (temp == 0)
    {
        count = 1;
        rev = 0;
    }
    else
    {
        while (temp != 0)
        {
            digit = temp % 10;
            rev = rev * 10 + digit;
            count++;
            temp = temp / 10;
        }
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse of %d    = %d\n", num, rev);

    return 0;
}
