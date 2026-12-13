#include<stdio.h>

int main()
{
    int amount;
    int total;

    printf("Enter the amount: ");
    scanf("%d",&amount);

    // We will consider these Indian currency: 1, 5, 10, 20, 50, 100

    // Calculate total no. of 100 rupee notes
    total  = amount / 100;
    printf("\n Total note(s) of 100 rupees: %d", total);
    amount  = amount - (total * 100);

    //calculate total no. of 50 rupee notes
    total  = amount / 50;
    printf("\n Total note(s) of 50 rupees: %d", total);
    amount  = amount - (total * 50);

    //calculate total no. of 20 rupee notes
    total  = amount / 20;
    printf("\n Total note(s) of 20 rupees: %d", total);
    amount  = amount - (total * 20);

    //calculate total no. of 10 rupee notes
    total  = amount / 10;
    printf("\n Total note(s) of 10 rupees: %d", total);
    amount  = amount - (total * 10);
    
    //calculate total no. of 5 rupee notes
    total  = amount / 5;
    printf("\n Total note(s) of 5 rupees: %d", total);
    amount  = amount - (total * 5);

    //calculate total no. of 1 rupee notes
    total  = amount / 1;
    printf("\n Total note(s) of 1 rupee: %d", total);

    return 0;
}