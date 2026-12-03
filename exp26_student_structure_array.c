
#include <stdio.h>

struct Student
{
    long long roll_no;
    char name[50];
    float marks;
};

int main(void)
{
    struct Student s[50];
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if (n < 1 || n > 50)
    {
        printf("Invalid number of students!");
        return 1;
    }
    for (i = 0; i < n; i++)
    {
        printf("\nEnter details for Student %d:\n", i + 1);

        printf("Roll No.: ");
        scanf("%lld", &s[i].roll_no);

        printf("Name: ");
        scanf(" %49[^\n]", s[i].name);

        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }
    printf("\n-------------- STUDENT RECORDS --------------\n");

    printf("%-15s %-25s %-10s\n",
           "Roll No.", "Name", "Marks");

    printf("----------------------------------------------\n");

    for (i = 0; i < n; i++)
    {
        printf("%-15lld %-25s %-10.2f\n",
               s[i].roll_no, s[i].name, s[i].marks);
    }

    return 0;
}
