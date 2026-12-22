
/*
    AUTHOR:- KUSH
    DOC:- 17/12/2026
    OBJECTIVE:- To separate ODD, EVEN and PRIME numbers
                using file handling.
*/

#include <stdio.h>

int main()
{
    FILE *fp1, *fp2, *fp3;
    int i, num, j, isPrime;

    fp1 = fopen("odd.txt", "w");
    fp2 = fopen("even.txt", "w");
    fp3 = fopen("prime.txt", "w");

    if (fp1 == NULL || fp2 == NULL || fp3 == NULL)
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

        
        isPrime = 1;

        if (num <= 1)
        {
            isPrime = 0;
        }
        else
        {
            for (j = 2; j <= num / j; j++)
            {
                if (num % j == 0)
                {
                    isPrime = 0;
                    break;
                }
            }
        }

        if (isPrime == 1)
        {
            fprintf(fp3, "%d ", num);
        }
    }

    fclose(fp1);
    fclose(fp2);
    fclose(fp3);

    
    fp1 = fopen("odd.txt", "r");
    fp2 = fopen("even.txt", "r");
    fp3 = fopen("prime.txt", "r");

    if (fp1 == NULL || fp2 == NULL || fp3 == NULL)
    {
        printf("File reading error!");
        return 1;
    }

    printf("\nThe set of odd numbers are:\n");

    while (fscanf(fp1, "%d", &num) == 1)
    {
        printf("%d ", num);
    }

    printf("\n\nThe set of even numbers are:\n");

    while (fscanf(fp2, "%d", &num) == 1)
    {
        printf("%d ", num);
    }

    printf("\n\nThe set of prime numbers are:\n");

    while (fscanf(fp3, "%d", &num) == 1)
    {
        printf("%d ", num);
    }

    fclose(fp1);
    fclose(fp2);
    fclose(fp3);

    return 0;
}
