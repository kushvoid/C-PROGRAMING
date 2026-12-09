/*
    AUTHOR:- KUSH
    DOC;- 09/12/2026
    OBJECTIVE:-ENUM

*/

#include <stdio.h>

enum deliveryStatus
{
    deliverypending,
    outfordelivery,
    delivered,
    cancelled
};

int main()
{

    enum deliveryStatus status;
    int choice;
    char ch;

    status = deliverypending;

    printf("1. Schedule Delivery\n");
    printf("2. Cancel Order\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {

    case 1:
        status = outfordelivery;

        printf("Order is out for delivery\n");

        printf("Received? (y/n): ");
        scanf(" %c", &ch);

        if (ch == 'y')
        {
            status = delivered;
            printf("Order Delivered");
        }
        else
        {
            status = cancelled;
            printf("Order Cancelled");
        }
        break;

    case 2:
        status = cancelled;
        printf("Order Cancelled");
        break;

    default:
        printf("Invalid Choice");
    }

    return 0;
}
