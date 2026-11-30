#include <stdio.h>

int main()
{
    int x, y, ans;
    int *p, *q, *r;
    int choice;

    p = &x;
    q = &y;
    r = &ans;

    printf("Enter the value of a: ");
    scanf("%d", p);

    printf("Enter the value of b: ");
    scanf("%d", q);

    while (1)
    {
        printf("\n\n1 ---- Addition");
        printf("\n2 ---- Subtraction");
        printf("\n3 ---- Multiplication");
        printf("\n4 ---- Division");
        printf("\n5 ---- Modulus");
        printf("\n6 ---- Exit");

        printf("\nEnter the choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            *r = *p + *q;
            printf("The answer is %d", *r);
            break;

        case 2:
            *r = *p - *q;
            printf("The answer is %d", *r);
            break;

        case 3:
            *r = *p * *q;
            printf("The answer is %d", *r);
            break;

        case 4:
            *r = *p / *q;
            printf("The answer is %d", *r);
            break;

        case 5:
            *r = *p % *q;
            printf("The answer is %d", *r);
            break;

        case 6:
            return 0;

        default:
            printf("Invalid choice");
        }
    }
}