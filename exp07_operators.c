#include <stdio.h>

int main(void)
{
    int a = 12, b = 5;

    printf("--- Arithmetic ---\n");
    printf("%d + %d = %d\n", a, b, a + b);
    printf("%d - %d = %d\n", a, b, a - b);
    printf("%d * %d = %d\n", a, b, a * b);
    printf("%d / %d = %d\n", a, b, a / b);
    printf("%d %% %d = %d\n", a, b, a % b);

    printf("\n--- Relational ---\n");
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);

    printf("\n--- Logical ---\n");
    printf("(a>5 && b>5) : %d\n", (a > 5 && b > 5));
    printf("(a>5 || b>5) : %d\n", (a > 5 || b > 5));
    printf("!(a>5)       : %d\n", !(a > 5));

    printf("\n--- Assignment ---\n");
    int c = a;
    c += 3;
    printf("c += 3 -> %d\n", c);
    c -= 2;
    printf("c -= 2 -> %d\n", c);
    c *= 2;
    printf("c *= 2 -> %d\n", c);

    printf("\n--- Increment / Decrement ---\n");
    int x = 10, y;
    y = x++;
    printf("y = x++ -> y = %d, x = %d\n", y, x);
    y = ++x;
    printf("y = ++x -> y = %d, x = %d\n", y, x);
    y = x--;
    printf("y = x-- -> y = %d, x = %d\n", y, x);
    y = --x;
    printf("y = --x -> y = %d, x = %d\n", y, x);

    printf("\n--- Bitwise ---\n");
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    return 0;
}
