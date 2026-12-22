/*
    AUTHOR:- KUSH
    DOC:- 21/12/2026
    OBJECTIVE:-
*/

#include <stdio.h>

int main()
{
    FILE *fp1, *fp2;
    int num, i;

    fp1 = fopen("3.txt", "w");
    fp2 = fopen("5.txt", "w");

    if (fp1 == NULL || fp2 == NULL)
    {
        printf("File opening error!");
        return 1;
    }

    for (i = 1; i <= 20; i++)
    {
        printf("\nEnter the number: ");
        scanf("%d", &num);

        if (num % 3 == 0 && num % 5 != 0)
        {
            fprintf(fp1, "%d\n", num);
        }
        else if (num % 5 == 0 && num % 3 != 0)
        {
            fprintf(fp2, "%d\n", num);
        }
    }

    fclose(fp1);
    fclose(fp2);

    fp1 = fopen("3.txt", "r");
    fp2 = fopen("5.txt", "r");

    printf("\nNumbers divisible by 3 only:\n");

    while (fscanf(fp1, "%d", &num) == 1)
    {
        printf("%d ", num);
    }

    printf("\n\nNumbers divisible by 5 only:\n");

    while (fscanf(fp2, "%d", &num) == 1)
    {
        printf("%d ", num);
    }

    fclose(fp1);
    fclose(fp2);

    return 0;
}