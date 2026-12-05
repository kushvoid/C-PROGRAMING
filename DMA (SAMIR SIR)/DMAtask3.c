#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *cart = NULL;
    int n = 0, i;
    int amount;
    int sum = 0;

    while (1)
    {
        printf("\nEnter amount (-1 for exit): ");
        scanf("%d", &amount);

        if (amount == -1)
        {
            break;
        }

        // Reallocate memory
        int *temp = (int *)realloc(cart, (n + 1) * sizeof(int));

        if (temp == NULL)
        {
            printf("Memory allocation failed!");
            free(cart);
            return 1;
        }

        cart = temp;

        // Store amount
        cart[n] = amount;
        n++;
    }

    // Calculate total sum
    for (i = 0; i < n; i++)
    {
        sum = sum + cart[i];
    }

    printf("\nTotal Sum = %d", sum);

    // Free allocated memory
    free(cart);

    return 0;
}