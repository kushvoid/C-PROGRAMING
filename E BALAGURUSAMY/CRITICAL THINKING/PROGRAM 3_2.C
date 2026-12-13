#include <stdio.h>

int main()
{
    char name[30];
    int age;

    printf("Enter your name: ");
    scanf("%29s", name);

    // Keep asking user until valid age is entered
    do
    {
        printf("Enter age between (1 - 100): ");
        scanf("%d", &age);

        if (age < 1 || age > 100)
        {
            printf("Enter a valid age.\n");
        }

    } while (age < 1 || age > 100);

    // Decorative frame
    printf("\n***************************************************\n");

    printf("*                                                    *\n");

    printf("* Welcome, %s!\n", name);

    printf("* You are %d years old.\n", age                          );

    printf("*                                                    *\n");

    printf("***************************************************\n");

    return 0;
}