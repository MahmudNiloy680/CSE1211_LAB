#include <stdio.h>

struct Employee
{
    int id;
    char name[105];
    float salary;
};

int main()
{
    int n;
    printf("enter the number of employees: ");
    scanf("%d", &n);
    struct Employee emp[n];
    printf("Enter employee details:");
    for (int i = 0; i < n; i++)
    {
        printf("\nEmployee %d-\n", i + 1);
        printf("ID: ");
        scanf(" %d", &emp[i].id);
        printf("Name: ");
        scanf(" %s", emp[i].name);
        printf("Salary: ");
        scanf(" %f", &emp[i].salary);
    }
    struct Employee temp;
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (emp[j].salary > emp[j + 1].salary)
            {
                temp = emp[j];
                emp[j] = emp[j + 1];
                emp[j + 1] = temp;
            }
        }
    }
    printf("\nsorted list (based on salary)\n");
    for (int i = 0; i < n; i++)
    {
        printf("ID: %d, Name: %s, Salary: %.2f\n", 
            emp[i].id, emp[i].name, emp[i].salary);
    }

    return 0;
}