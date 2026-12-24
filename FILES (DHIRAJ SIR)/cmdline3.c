#include <stdio.h>

int main(int argc, char *argv[])
{
    int i, j, count;

    printf("Number of args are: %d\n", argc);

    for(i = 1; i <= 100; i++)
    {
        count = 0;

        for(j = 1; j <= i; j++)
        {
            if(i % j == 0)
            {
                count++;
            }
        }

        if(count == 2)
        {
            printf("%d ", i);
        }
    }

    return 0;
}