#include <stdio.h>

struct Employee
{
    int emp_id;
    char name[50];
    float salary[3]; // Array within structure: 3 months' salaries
    float total;
};

int main(void)
{
    struct Employee emp[5]; // Array of 5 structures
    int i, j;

    printf("Enter details of 5 employees:\n");
    for (i = 0; i < 5; i++)
    {
        printf("\n--- Employee %d ---\n", i + 1);
        printf("Employee ID : ");
        scanf("%d", &emp[i].emp_id);
        printf("Name        : ");
        scanf(" %49[^\n]", emp[i].name);

        emp[i].total = 0.0f;
        printf("Enter 3 months' salary: ");
        for (j = 0; j < 3; j++)
        {
            scanf("%f", &emp[i].salary[j]);
            emp[i].total += emp[i].salary[j];
        }
    }

    printf("\n==================== EMPLOYEE DETAILS ====================\n");
    printf("%-8s %-20s %-10s %-10s %-10s %-10s\n",
           "ID", "Name", "Month 1", "Month 2", "Month 3", "Total");
    printf("----------------------------------------------------------\n");
    for (i = 0; i < 5; i++)
    {
        printf("%-8d %-20s %-10.2f %-10.2f %-10.2f %-10.2f\n",
               emp[i].emp_id,
               emp[i].name,
               emp[i].salary[0],
               emp[i].salary[1],
               emp[i].salary[2],
               emp[i].total);
    }

    return 0;
}
