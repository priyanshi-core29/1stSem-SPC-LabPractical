#include <stdio.h>

struct Distance
{
    int feet;
    float inch;
};

int main(void)
{
    struct Distance d1, d2, sum;

    printf("Enter 1st distance:\n");
    printf("Enter feet: ");
    scanf("%d", &d1.feet);
    printf("Enter inch: ");
    scanf("%f", &d1.inch);

    printf("\nEnter 2nd distance:\n");
    printf("Enter feet: ");
    scanf("%d", &d2.feet);
    printf("Enter inch: ");
    scanf("%f", &d2.inch);

    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    while (sum.inch >= 12.0f)
    {
        sum.inch -= 12.0f;
        sum.feet++;
    }

    printf("\nSum of distances = %d' - %.2f\"\n", sum.feet, sum.inch);

    return 0;
}
