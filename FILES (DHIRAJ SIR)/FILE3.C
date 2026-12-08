#include <stdio.h>

int main()
{
    FILE *fp;
    int ch;

    fp = fopen("india.txt", "w");

    if (fp == NULL)
    {
        printf("File cannot be opened!");
        return 1;
    }

    printf("Enter text: ");

    while ((ch = getchar()) != '\n' && ch != EOF)
    {
        putc(ch, fp);
    }

    fclose(fp);

    fp = fopen("india.txt", "r");

    if (fp == NULL)
    {
        printf("File cannot be opened!");
        return 1;
    }

    printf("\nFile Content:\n");

    while ((ch = getc(fp)) != EOF)
    {
        printf("%c", ch);
    }

    fclose(fp);

    return 0;
}