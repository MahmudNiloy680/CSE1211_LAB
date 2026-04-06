#include <stdio.h>
struct Employee
{
    int id;
    char name[50];
    float salary;
};

int main()
{
    FILE *fp;
    struct Employee emp;
    int searchId, found = 0;
    fp = fopen("employee.txt", "w");
    if (fp == NULL)
    {
        printf("File cannot be opened!\n");
        return 1;
    }

    struct Employee e1 = {101, "Alice", 50000};
    struct Employee e2 = {102, "Bob", 60000};
    struct Employee e3 = {103, "Charlie", 55000};

    fprintf(fp, "%d %s %.2f\n", e1.id, e1.name, e1.salary);
    fprintf(fp, "%d %s %.2f\n", e2.id, e2.name, e2.salary);
    fprintf(fp, "%d %s %.2f\n", e3.id, e3.name, e3.salary);
    fclose(fp);

    printf("Employee data stored successfully!\n");
    printf("Enter employee ID to search: ");
    scanf("%d", &searchId);
    fp = fopen("employee.txt", "r");

    if (fp == NULL)
    {
        printf("File not found!\n");
        return 1;
    }

    while (fscanf(fp, "%d %s %f", &emp.id, emp.name, &emp.salary) != EOF)
    {
        if (emp.id == searchId)
        {
            printf("\nEmployee Found!\n");
            printf("ID: %d\n", emp.id);
            printf("Name: %s\n", emp.name);
            printf("Salary: %.2f\n", emp.salary);
            found = 1;
            break;
        }
    }

    fclose(fp);

    if (!found)
        printf("Employee not found!\n");
        
    return 0;
}