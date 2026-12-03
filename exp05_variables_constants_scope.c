#include <stdio.h>

int globalCount = 100;
const float GST_RATE = 0.18f;

int main(void)
{
    int student_age = 18;
    float cgpa = 8.75f;
    char grade = 'A';

    printf("Age   : %d\n", student_age);
    printf("CGPA  : %.2f\n", cgpa);
    printf("Grade : %c\n", grade);
    printf("GST   : %.2f\n\n", GST_RATE);

    printf("Global value before block : %d\n", globalCount);
    {
        int globalCount = 5;
        printf("Local value inside block  : %d\n", globalCount);
    }
    printf("Global value after block  : %d\n", globalCount);

    return 0;
}
