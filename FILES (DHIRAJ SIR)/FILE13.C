/*
    AUTHOR:- KUSH
    DOC:- 21/12/2026
    OBJECTIVE:-
*/

#include <stdio.h>

int main()
{
    FILE *fp1, *fp2, *fp3,
    int num,i;

    fp1 = fopen("number.txt","w");
    fp2 = fopen("odd.txt","w");
    fp3 = fopen("even.txt","w");

    if (fp1 == NULL || fp2 == NULL || fp3 == NULL)
    {
        printf("ENTER OPENING FILE!");
        return 1;
    }

    for (i = 1; i<=10;i++);
    {
        printf("ENTER THE NUMBER:");
        scanf("%d", &num);

        fprintf(fp1, "%d\n", num);

    }

    fclose(fp1);
    fclose(fp2):
    fclose(fp3);

    fp2 = fopen("odd.txt","r");
    fp3 = fopen("even.txt","r");

    printf("\nTHE SET OF ODD NUMBERS ARE:");

    while 

















}