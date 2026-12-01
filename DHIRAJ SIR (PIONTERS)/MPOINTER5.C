#include <stdio.h>

int main()
{
    int a[5];
    float b[5];

    int *p1 = a;
    float *p2 = b;

    int i;

    printf("Enter 5 integer numbers:\n");
    for (i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("\nEnter 5 float numbers:\n");
    for (i = 0; i < 5; i++)
    {
        scanf("%f", &b[i]);
    }

    printf("\nINT ARRAY\n");
    for (i = 0; i < 5; i++)
    {
        printf("Value = %d  Address = %p\n",
               *(p1 + i), (void *)(p1 + i));
    }

    printf("\nFLOAT ARRAY\n");
    for (i = 0; i < 5; i++)
    {
        printf("Value = %.2f  Address = %p\n",
               *(p2 + i), (void *)(p2 + i));
    }

    return 0;
}