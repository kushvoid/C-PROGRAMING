#include <stdio.h>

int main()
{
    FILE *fp;
    char str[1000];
    char ch;

    printf("Enter a paragraph:\n");
    fgets(str, sizeof(str), stdin);

    // Open file for writing
    fp = fopen("file.txt", "w");

    if (fp == NULL)
    {
        printf("File cannot be opened!");
        return 1;
    }

    // Extract r, g, t, u
    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == 'r' || str[i] == 'g' ||
            str[i] == 't' || str[i] == 'u')
        {
            fputc(str[i], fp);
        }
    }

    fclose(fp);

    printf("\nCharacters extracted and stored in file.txt.\n");

    // Open file for reading
    fp = fopen("file.txt", "r");

    if (fp == NULL)
    {
        printf("File cannot be opened!");
        return 1;
    }

    printf("\nContent of file.txt:\n");

    while ((ch = fgetc(fp)) != EOF)
    {
        // Print different colours
        if (ch == 'r')
            printf("\033[31m%c ", ch);

        else if (ch == 'g')
            printf("\033[32m%c ", ch);

        else if (ch == 't')
            printf("\033[33m%c ", ch);

        else if (ch == 'u')
            printf("\033[34m%c ", ch);
    }

    printf("\033[0m\n");

    fclose(fp);

    return 0;
}