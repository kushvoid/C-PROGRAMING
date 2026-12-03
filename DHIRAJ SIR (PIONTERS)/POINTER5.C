
#include <stdio.h>

#define SIZE 5

int main()
{
    int choice;
    int i, j;
    int a[SIZE], *p;
    char ch[SIZE], *q;
    int temp;
    char tempch;

    printf("1. Integer Array\n");
    printf("2. Character Array\n");
    printf("3. EXIT....\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            p = a;

            /* Input Integer Array */
            for (i = 0; i < SIZE; i++)
            {
                printf("Enter value of a[%d]: ", i);
                scanf("%d", p + i);
            }

            printf("\nThe unsorted values are:\n");

            for (i = 0; i < SIZE; i++)
            {
                printf("%d ", *(p + i));
            }

            /* Bubble Sort */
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

            printf("\n\nThe sorted values are:\n");

            for (i = 0; i < SIZE; i++)
            {
                printf("%d ", *(p + i));
            }

            break;

        case 2:
            q = ch;

            /* Input Character Array */
            for (i = 0; i < SIZE; i++)
            {
                printf("Enter character ch[%d]: ", i);
                scanf(" %c", (q + i));
            }

            printf("\nThe unsorted characters are:\n");

            for (i = 0; i < SIZE; i++)
            {
                printf("%c ", *(q + i));
            }

            /* Bubble Sort */
            for (i = 0; i < SIZE - 1; i++)
            {
                for (j = 0; j < SIZE - i - 1; j++)
                {
                    if (*(q + j) > *(q + j + 1))
                    {
                        tempch = *(q + j);
                        *(q + j) = *(q + j + 1);
                        *(q + j + 1) = tempch;
                    }
                }
            }

            printf("\n\nThe sorted characters are:\n");

            for (i = 0; i < SIZE; i++)
            {
                printf("%c ", *(q + i));
            }

            break;

        case 3:
            printf("EXIT....");
            break;

        default:
            printf("Invalid choice!");
    }

    return 0;
}
