/*
    AUTHOR:-
    DOC:- 3/12/2026
    OBJ:- SHORTED POINTERS

*/

#include <stdio.h>

#define SIZE 5

int main()
{
    int a[SIZE];
    int i, j, *p;
    int temp;

    p = a;   // p = &a[0]

    // Input values
    for (i = 0; i < SIZE; i++)
    {
        printf("\nEnter the value of a[%d]: ", i);
        scanf("%d", p + i);
    }

    // Print unsorted values
    printf("\nThe unsorted values are:\n");

    for (i = 0; i < SIZE; i++)
    {
        printf("%d ", *(p + i));
    }

    // Bubble Sort
    for (i = 0; i < SIZE - 1; i++)
    {
        for (j = 0; j < SIZE - i - 1; j++)
        {
            if (*(p + j) > *(p + j + 1))
            {
                temp = *(p + j);
                *(p + j) = *(p + j + 1);
                *(p + j + 1) = temp;
            }
        }
    }

    // Print sorted values
    printf("\n\nThe sorted values are:\n");

    for (i = 0; i < SIZE; i++)
    {
        printf("%d ", *(p + i));
    }

    return 0;
}