#include <stdio.h>

int main()
{
    FILE *fp;
    char name[30];
    int i;

    // First file - Country
    fp = fopen("country.txt", "w");

    printf("Enter 5 country names:\n");

    for (i = 1; i <= 5; i++)
    {
        scanf("%s", name);
        fprintf(fp, "%s\n", name);
    }

    fclose(fp);

    // Second file - State
    fp = fopen("state.txt", "w");

    printf("\nEnter 5 state names:\n");

    for (i = 1; i <= 5; i++)
    {
        scanf("%s", name);
        fprintf(fp, "%s\n", name);
    }

    fclose(fp);

    printf("\nBoth files created successfully!");

    return 0;
}