
#include <stdio.h>

int main()
{
    FILE *fp;
    int id;
    char name[100];
    char maxName[100];
    float salary, maxSalary = 0;

    fp = fopen("./employee.txt", "r");

    if (fp == NULL)
    {
        printf("File opening error!");
        return 1;
    }

    while (fscanf(fp, "%d %99s %f",
                  &id, name, &salary) == 3)
    {
        if (salary > maxSalary)
        {
            maxSalary = salary;

            /* Copy employee name */
            sprintf(maxName, "%s", name);
        }
    }

    fclose(fp);

    printf("\n--------------------------");
    printf("\nHIGHEST SALARY EMPLOYEE");
    printf("\n--------------------------");

    printf("\nName   = %s", maxName);
    printf("\nSalary = %.2f", maxSalary);

    printf("\n--------------------------");

    return 0;
}
