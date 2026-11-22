#include <stdio.h>
int main()
{
    //* This is the number entered by user till 0 is entered.
    int number;

    int positiveNumberCount = 0;
    int negativeNumberCount = 0;

    printf("Enter the positive number. And ENTER 0 to stop.\n");
    //* Let's read the numbers from user input user enters 0.

    for (;;)
    {
        scanf("%d", &number);

        //* Terminate for loop as per program condition

        if (number == 0)
        {

            break;
        }

        //*Cheak number is positive or nagetive

        if (number > 0)
        {

            //! Positive number
            positiveNumberCount++;
        }
        else
        {

            //! Negative number
            negativeNumberCount++;
        }
    }

    printf("Positive Nmmber Count is %d\n", positiveNumberCount);
    printf("Positive Nmmber Count is %d", negativeNumberCount);

    return 0;
}