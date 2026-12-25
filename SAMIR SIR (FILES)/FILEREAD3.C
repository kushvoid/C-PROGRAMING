
#include <stdio.h>

int main()
{
    FILE *fp;
    int id;
    char name[100];
    float salary;

    fp = fopen("./employee.txt", "r");

    if (fp == NULL)
    {
        printf("\nFile opening error!");
        return 1;
    }

    printf("\nEMPLOYEE DETAILS\n");
    printf("--------------------------\n");

    while (fscanf(fp, "%d %99s %f", &id, name, &salary) == 3)
    {
        printf("\nID = %d", id);
        printf("\nName = %s", name);
        printf("\nSalary = %.2f\n", salary);
        printf("--------------------------\n");
    }

    fclose(fp);

    return 0;
}
