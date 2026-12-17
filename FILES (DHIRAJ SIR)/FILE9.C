#include <stdio.h>

int main()
{
    FILE *fp1, *fp2;
    int i, num;

    fp1 = fopen("odd.txt", "w");
    fp2 = fopen("even.txt", "w");

    if (fp1 == NULL || fp2 == NULL)
    {
        printf("File opening error!");
        return 1;
    }

    for (i = 1; i <= 10; i++)
    {
        printf("\nEnter the number: ");
        scanf("%d", &num);

        if (num % 2 == 0)
        {
            fprintf(fp2, "%d ", num);
        }
        else
        {
            fprintf(fp1, "%d ", num);
        }
    }

    fclose(fp1);
    fclose(fp2);

    fp1 = fopen("odd.txt", "r");
    fp2 = fopen("even.txt", "r");

    if (fp1 == NULL || fp2 == NULL)
    {
        printf("File reading error!");
        return 1;
    }

    printf("\nThe set of odd numbers are:\n");

    while (fscanf(fp1, "%d", &num) == 1)
    {
        printf("%d ", num);
    }

    fclose(fp1);

    printf("\n\nThe set of even numbers are:\n");

    while (fscanf(fp2, "%d", &num) == 1)
    {
        printf("%d ", num);
    }

    fclose(fp2);

    return 0;
}