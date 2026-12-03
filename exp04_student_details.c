#include <stdio.h>

int main(void)
{
    char name[50];
    int age;
    float m1, m2, m3, total, percentage;

    printf("Enter your name: ");
    scanf(" %49[^\n]", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    percentage = total / 3.0f;

    printf("\n----- STUDENT DETAILS -----\n");
    printf("Name      : %s\n", name);
    printf("Age       : %d years\n", age);
    printf("Marks     : %.1f, %.1f, %.1f\n", m1, m2, m3);
    printf("Total     : %.2f\n", total);
    printf("Percentage: %.2f%%\n", percentage);

    return 0;
}
