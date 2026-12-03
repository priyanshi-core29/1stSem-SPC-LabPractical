#include <stdio.h>

int main(void)
{
    int i, a = 0, b = 1, next, N, sum = 0;

    printf("(a) First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

    printf("\n(b) Enter N: ");
    scanf("%d", &N);
    for (i = 2; i <= N; i += 2)
    {
        sum += i;
    }
    printf("Sum of even numbers till %d = %d\n", N, sum);

    printf("(c) Loop with continue and break: ");
    for (i = 1; i <= 10; i++)
    {
        if (i == 3)
            continue;
        if (i == 8)
            break;
        printf("%d ", i);
    }

    i = 1;
    printf("\n    Loop using goto: ");
repeat:
    if (i <= 5)
    {
        printf("%d ", i);
        i++;
        goto repeat;
    }
    printf("\n");

    return 0;
}
