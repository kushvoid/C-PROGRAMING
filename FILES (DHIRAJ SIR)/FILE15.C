/*
    AUTHOR:- KUSH
    DOC:- 29/12/2026
    OBJECTIVE:-
*/
#include <stdio.h>

int main()
{
    FILE *fa, *fp, *fo;
    int ch, first = 1;
    FILE *f;

    fa = fopen("a.txt", "w");
    fp = fopen("p.txt", "w");
    fo = fopen("others.txt", "w");

    if (fa == NULL || fp == NULL || fo == NULL)
    {
        printf("File opening error!");
        return 1;
    }

    printf("Enter a paragraph:\n");

    while ((ch = getchar()) != '\n' && ch != EOF)
    {
        if (ch == ' ' || ch == '\t')
        {
            if (!first)
                fputc('\n', f);

            first = 1;
        }
        else
        {
            if (first)
            {
                if (ch == 'a' || ch == 'A')
                    f = fa;
                else if (ch == 'p' || ch == 'P')
                    f = fp;
                else
                    f = fo;

                first = 0;
            }

            fputc(ch, f);
        }
    }

    if (!first)
        fputc('\n', f);
    fclose(fa);
    fclose(fp);
    fclose(fo);

    fa = fopen("a.txt", "r");
    fp = fopen("p.txt", "r");
    fo = fopen("others.txt", "r");

    printf("\nWords startin with a:\n");
    while ((ch = fgetc(fa)) != EOF)
        putchar(ch);

    printf("\nWords startin with p:\n");
    while ((ch = fgetc(fa)) != EOF)
        putchar(ch);

    printf("\nWords startin:\n");
    while ((ch = fgetc(fa)) != EOF)
        putchar(ch);

    fclose(fa);
    fclose(fp);
    fclose(fo);

    return 0;
}