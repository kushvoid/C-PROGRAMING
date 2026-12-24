#include <stdio.h>
int main(int argc, char *argv[])
{

    int num, sum = 0;
    int i, j;
    printf("\nThe number of args are: %d", argc);
    for (i = 1; i < argc; i++)
    {
        num = 0;
        for (j = 0; argv[i][j] != '\0'; j++)
        {
            num = num * 10 + (argv[i][j] - '0');
        }

        sum = sum + num;
    }

    printf("\nThe sum is : %d", sum);

    return 0;
}