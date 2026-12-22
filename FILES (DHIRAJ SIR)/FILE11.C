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

    fp1 = fopen("odd.txt", "w");
    fp2 = fopen("even.txt", "w");

    if (fp1 == NULL || fp2 == NULL)
    {
        printf("file opening error!");
        return 1;
    }

    for (i = 1; i <= 10; i++)
        ;
    {
        printf("\nENTER THE NUMBER:");
        scanf("%d", &num);

        if (num % 2 == 0)
        {
            fprintf(fp2, "%d\n", num);
        }

        else
        {
            fprintf(fp1, "%d\n", num);
        }
    }

    fclose(fp1);
    fclose(fp2);

    fp1 = fopen("odd.txt", "r");
    fp2 = fopen("even.txt", "r");

    printf("\nTHE SET OF ODD NUMBERS:");

    while (fscanf(fp2, "%d", &num) == 1)
    {
        printf("%d", num);
    }

    fclose(fp2);

    return 0;
}