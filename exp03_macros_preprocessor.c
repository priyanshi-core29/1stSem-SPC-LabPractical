#include <stdio.h>

#define PI 3.14159
#define RADIUS 5
#define SQUARE(x) ((x) * (x))

int main(void)
{
    float area, circumference;

    // Using macros to calculate area and circumference of a circle
    area = PI * SQUARE(RADIUS);
    circumference = 2 * PI * RADIUS;

    printf("Radius        = %d\n", RADIUS);
    printf("Area          = %.2f\n", area);
    printf("Circumference = %.2f\n", circumference);

    return 0;
}
