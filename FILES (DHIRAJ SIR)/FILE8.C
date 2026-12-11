/*
    AUTHOR:- KUSH
    DOC:- 11/12/2026
    OBJECTIVE:-
*/

#include <stdio.h>
int main()
{
    FILE *fp1, *fp2;
    char ch;

    fp1 = fopen("vow.txt", "w");
    fp2 = fopen("CONSONANTS.txt", "w");

    printf("ENTER CHARACTERS:\n");

    while ((ch = getchar()) != '\n' && ch != EOF)
    {
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
        {
            putc(ch, fp1);
        }
        else
        {
            putc(ch, fp2);
        }
    }

    fclose(fp1);
    fclose(fp2);

    fp1 = fopen("vow.txt", "r");
    fp2 = fopen("CONSONANTS.txt", "r");

    printf("\nTHE VOWELS ARE: ");

    while ((ch = getc(fp1)) != EOF)
    {
        printf("%c", ch);
    }

    fclose(fp1);

    printf("\nTHE CONSONANTS ARE:");

    while ((ch = getc(fp2)) != EOF)
    {
        printf("%c", ch);
    }

    fclose(fp2);

    return 0;
}