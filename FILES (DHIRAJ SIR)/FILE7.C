/* 
    AUTHOR:- KUSH
    DOC:- 11/12/2026
    OBJECTIVE:-
*/

#include <stdio.h>

int main()
{
    FILE *fp;
    char state[30];
    char ch;
    int i;

    fp = fopen("STATE.txt", "w");

    printf("ENTER 5 STATE NAME\n");

    for (i = 1; i <= 5; i++)
    {
        scanf("%s", state);
        fprintf(fp, "%s\n", state);
    }

    fclose(fp);

    fp = fopen("STATE.txt", "r");

    printf("\nENTER 5 STATE NAME:");

    while ((ch = fgetc(fp)) != EOF)
    {
        printf("%c", ch);
    }

    fclose(fp);

    return 0;
}