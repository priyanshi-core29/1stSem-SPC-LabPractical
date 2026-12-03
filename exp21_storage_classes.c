#include <stdio.h>

int globalVar = 50;

void counter(void)
{
    auto int a = 0;
    static int s = 0;
    a++;
    s++;
    printf("auto a = %d,  static s = %d\n", a, s);
}

int main(void)
{
    extern int globalVar;
    register int i;

    printf("Extern variable globalVar = %d\n\n", globalVar);
    printf("Calling counter() three times:\n");
    for (i = 1; i <= 3; i++)
    {
        counter();
    }

    return 0;
}
