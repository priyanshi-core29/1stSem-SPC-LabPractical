#include <stdio.h>

int main(void)
{
    int a, b, c, max;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d and %d is %d\n", a, b, c, max);

    int x = 7, y = 2;
    printf("\nWithout casting: %d / %d = %d\n", x, y, x / y);
    printf("With casting   : %d / %d = %.2f\n", x, y, (float)x / y);

    float f = 65.78f;
    int i = (int)f;
    char ch = (char)i;
    printf("float %.2f -> int %d -> char %c\n", f, i, ch);
    printf("char 'a' -> int %d\n", (int)'a');

    return 0;
}
