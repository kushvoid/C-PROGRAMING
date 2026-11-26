#include <stdio.h>

#define SIZE 5

int main()
{
    int a[SIZE];
    int i, j, temp;
    int *p;

    p = a;

    /* Scanning the array */
    for (i = 0; i < SIZE; i++)
    {
        printf("\nEnter the array: ");
        scanf("%d", p + i);
    }

    /* Printing unsorted array with address */
    printf("\nThe unsorted array is as follows:\n");

    for (i = 0; i < SIZE; i++)
    {
        printf("\nVALUE: %c  ADDRESS: %u", *(p + i),(p + i));
    }

    /* Bubble Sort */
    for (i = 0; i < SIZE - 1; i++)
    {
        for (j = 0; j < SIZE - i - 1; j++)
        {
            if (*(a + j) > *(a + j + 1))
            {
                temp = *(a + j);
                *(a + j) = *(a + j + 1);
                *(a + j + 1) = temp;
            }
        }
    }

    /* Printing sorted array with address */
    printf("\nThe sorted array is as follows:\n");

    for (i = 0; i < SIZE; i++)
    {
        printf("\nVALUE: %c  ADDRESS: %u", *(p + i),(p + i));
        
    }

    return 0;
}