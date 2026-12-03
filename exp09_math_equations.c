#include <stdio.h>
#include <math.h>

int main(void)
{
    float u, a, t, V, S;
    float b, c, p, T, H;

    printf("Enter u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);

    V = u + a * t;
    S = u * t + 0.5f * a * t * t;
    printf("(i)  V = u + at          = %.2f\n", V);
    printf("(ii) S = ut + 1/2at^2    = %.2f\n", S);

    printf("Enter a, b and c: ");
    scanf("%f %f %f", &a, &b, &c);

    T = 2 * a + (float)sqrt(b) + 9 * c;
    printf("(iii) T = 2a + sqrt(b) + 9c = %.2f\n", T);

    printf("Enter b and p: ");
    scanf("%f %f", &b, &p);

    H = (float)sqrt(b * b + p * p);
    printf("(iv) H = sqrt(b^2 + p^2)    = %.2f\n", H);

    return 0;
}
