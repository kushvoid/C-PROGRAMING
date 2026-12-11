#include <stdio.h>

int main()
{
    int total = 0, player = 1, num;

    while (total < 21)
    {
        printf("Total = %d\nPlayer %d, enter 1, 2 or 3: ", total, player);

        if (scanf("%d", &num) != 1)
            break;

        if (num < 1 || num > 3 || total + num > 21)
        {
            printf("Invalid number!\n");
            continue;
        }

        total = total + num;

        if (total == 21)
            printf("Player %d wins!\n", player);

        player = 3 - player; // switches between 1 and 2
    }

    return 0;
}