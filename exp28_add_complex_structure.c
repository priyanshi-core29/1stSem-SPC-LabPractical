#include <stdio.h>

struct Complex
{
    float real;
    float imag;
};

struct Complex addComplex(struct Complex c1, struct Complex c2)
{
    struct Complex temp;
    temp.real = c1.real + c2.real;
    temp.imag = c1.imag + c2.imag;
    return temp;
}

int main(void)
{
    struct Complex c1, c2, result;

    printf("For 1st complex number:\n");
    printf("Enter real and imaginary parts: ");
    scanf("%f %f", &c1.real, &c1.imag);

    printf("\nFor 2nd complex number:\n");
    printf("Enter real and imaginary parts: ");
    scanf("%f %f", &c2.real, &c2.imag);

    result = addComplex(c1, c2);

    if (result.imag >= 0)
        printf("\nSum = %.2f + %.2fi\n", result.real, result.imag);
    else
        printf("\nSum = %.2f - %.2fi\n", result.real, -result.imag);

    return 0;
}
