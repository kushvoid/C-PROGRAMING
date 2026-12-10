#include <stdio.h>
int main()
{
    FILE *fp;
    int ch;

    fp = fopen("t1.text", "w");

    printf("enter the text :");

    while ((ch = getchar()) != '\n')
    {
        putc(ch, fp);
    }

    fclose(fp);

    fp = fopen("t1.txt", "r");

    while ((ch = getc(fp)) != EOF)
    {
        printf("%c", ch);
    }

    fclose(fp);

    return 0;
}