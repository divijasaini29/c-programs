#include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    float salary[3];
};

int main()
{
    struct Employee e[5];

    for(int i = 0; i < 5; i++)
    {
        printf("\nEnter employee ID: ");
        scanf("%d", &e[i].id);

        printf("Enter employee name: ");
        scanf(" %49[^\n]", e[i].name);

        for(int j = 0; j < 3; j++)
        {
            printf("Enter salary for month %d: ", j+1);
            scanf("%f", &e[i].salary[j]);
        }
    }

    printf("\nEmployee Details:\n");

    for(int i = 0; i < 5; i++)
    {
        printf("\nID = %d", e[i].id);
        printf("\nName = %s", e[i].name);

        for(int j = 0; j < 3; j++)
        {
            printf("\nMonth %d Salary = %.2f",
                   j+1, e[i].salary[j]);
        }

        printf("\n");
    }

    return 0;
}