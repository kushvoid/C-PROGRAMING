/*
    AUTHOR:- KUSH
    DOC:- 30/12/2026
    OBJECTIVE:-
*/
#include <stdio.h>

int main()
{
    FILE *fp1, *fp2;
    int num, i, j, flag, result;

    fp1 = fopen("prime.txt", "w");
    fp2 = fopen("nonprime.txt", "w");

    if (fp1 == NULL || fp2 == NULL)
    {
        printf("File opening error!");
        return 1;
    }

    printf("Enter 10 numbers:\n");

    for (i = 1; i <= 10; i++)
    {
        printf("Enter number %d: ", i);
        scanf("%d", &num);

        flag = 0;

        if (num <= 1)
            flag = 1;

        for (j = 2; j <= num / j && flag == 0; j++)
        {
            if (num % j == 0)
            {
                flag = 1;
                break;
            }
        }

        if (flag == 0)
        {
            result = num * num;
            fprintf(fp1, "%d\n", result);
        }
        else
        {
            result = num * num * num;
            fprintf(fp2, "%d\n", result);
        }
    }

    fclose(fp1);
    fclose(fp2);

    fp1 = fopen("prime.txt", "r");
    fp2 = fopen("nonprime.txt", "r");

    printf("\nPrime Numbers (Square):\n");

    while (fscanf(fp1, "%d", &result) == 1)
    {
        printf("\033[32m%d ", result);
    }

    printf("\n\nNon-Prime Numbers (Cube):\n");

    while (fscanf(fp2, "%d", &result) == 1)
    {
        printf("\033[31m%d ", result);
    }

    printf("\033[0m\n");

    fclose(fp1);
    fclose(fp2);

    return 0;
}