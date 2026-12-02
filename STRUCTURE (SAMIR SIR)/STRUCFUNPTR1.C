
#include <stdio.h>

struct Data
{
    int a[5];
    int size;
};

void show(struct Data *p)
{
    // Display array using pointer
    for(int i = 0; i < p->size; i++)
    {
        printf("%d ", p->a[i]);
    }
    printf("\n");
}

void doubleData(struct Data *p)
{
    // Square each array element
    for(int i = 0; i < p->size; i++)
    {
        p->a[i] = p->a[i] * p->a[i];
    }
}

int sum(struct Data *p)
{
    // Return sum of all array elements
    int total = 0;

    for(int i = 0; i < p->size; i++)
    {
        total = total + p->a[i];
    }

    return total;
}

int main()
{
    struct Data d = {{1,2,3,4,5},5};

    // Display original array
    show(&d);

    // Calculate sum
    printf("Sum = %d\n", sum(&d));

    // Square array elements
    doubleData(&d);

    // Display updated array
    show(&d);

    // Calculate sum again
    printf("New Sum = %d\n", sum(&d));

    return 0;
}
