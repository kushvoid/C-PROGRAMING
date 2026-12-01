#include <stdio.h>
int main()
{
    int a[5], *p, sum = 0, i;

    p = a;

    printf("Enter five number: ");

    for (i = 0; i < 5; i++)
    {

        scanf("%d", p + i);
    }

    printf("\nNumber\tAddress\n");

    for (i = 0; i < 5; i++)
    {

        printf("%d\t%p\n", *(p + i), (void *)(p + i));

        sum = sum + *(p + i);
    }

    printf("\nSum = %d", sum);

    return 0;
}