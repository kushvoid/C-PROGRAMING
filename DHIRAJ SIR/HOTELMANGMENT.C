/*
    AUTHOR:KUSH ANDRAPIYA
    DOC: 23/11/26
    OBJECTIVE: STRUCTURE of Hotel Room Management
*/

#include <stdio.h>
#define SIZE 10

// Structure declaration
struct Hotel
{
    int roomNumber;
    char roomType[50];
    float pricePerNight;
    int isBooked;
    int flag;
} h[SIZE];

// Function prototypes
void scanroom_details();
void printroom_details();
void printparticular(int index);
int search(int number);
void updateroom_details(int number);
void del(int number);
void findstatusofroom(int number);

// Main function
int main()
{
    int choice, number;

    do
    {
        printf("\n1-----------Create Room");
        printf("\n2-----------Display Rooms");
        printf("\n3-----------Search Room");
        printf("\n4-----------Update Room");
        printf("\n5-----------Delete Room");
        printf("\n6-----------Find Status Of Room");
        printf("\n7-----------Exit");
        printf("\nEnter Your Choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            scanroom_details();
            break;

        case 2:
            printroom_details();
            break;

        case 3:
            printf("\nEnter Room Number to search: ");
            scanf("%d", &number);
            number = search(number);

            if (number == -1)
            {
                printf("\nRoom Number not found..");
            }
            else
            {
                printparticular(number);
            }
            break;

        case 4:
            printf("\nEnter Room Number to update: ");
            scanf("%d", &number);
            updateroom_details(number);
            break;

        case 5:
            printf("\nEnter Room Number to Delete: ");
            scanf("%d", &number);
            del(number);
            break;

        case 6:
            printf("\nEnter Room Number: ");
            scanf("%d", &number);
            findstatusofroom(number);
            break;

        case 7:
            printf("\nExiting the program...");
            break;

        default:
            printf("\nInvalid choice! Please try again.");
            break;
        }
    } while (choice != 7);

    return 0;
}

// Function for scanning room details
void scanroom_details()
{
    int i;

    for (i = 0; i < SIZE; i++)
    {

        if (h[i].flag != 1)
        {

            printf("\nEnter details for Room %d:\n", i + 1);

            printf("Enter Room Number: ");
            scanf("%d", &h[i].roomNumber);

            printf("Enter Room Type: ");
            scanf("%s", h[i].roomType);

            printf("Enter Price Per Night: ");
            scanf("%f", &h[i].pricePerNight);

            printf("Enter Booking Status (1=Booked, 0=Available): ");
            scanf("%d", &h[i].isBooked);

            h[i].flag = 1;

            printf("\nRoom Added Successfully..");
            return;
        }
    }

    printf("\nHotel is Full..");
}

// Function for printing room details
void printroom_details()
{
    int i;

    for (i = 0; i < SIZE; i++)
    {

        if (h[i].flag == 1)
        {

            printf("\nDetails for Room %d:\n", i + 1);
            printf("Room Number: %d\n", h[i].roomNumber);
            printf("Room Type: %s\n", h[i].roomType);
            printf("Price Per Night: %.2f\n", h[i].pricePerNight);

            if (h[i].isBooked == 1)
                printf("Status: Booked\n");
            else
                printf("Status: Available\n");
        }
    }
}

// Function for searching room details
int search(int number)
{
    int i;

    for (i = 0; i < SIZE; i++)
    {

        if (h[i].roomNumber == number && h[i].flag == 1)
        {
            return i;
        }
    }

    return -1;
}

// Function for printing particular room
void printparticular(int index)
{
    printf("\nDetails for Room %d:\n", index + 1);
    printf("Room Number: %d\n", h[index].roomNumber);
    printf("Room Type: %s\n", h[index].roomType);
    printf("Price Per Night: %.2f\n", h[index].pricePerNight);

    if (h[index].isBooked == 1)
        printf("Status: Booked\n");
    else
        printf("Status: Available\n");
}

// Function for updating room details
void updateroom_details(int number)
{
    int index, choice;

    index = search(number);

    if (index == -1)
    {
        printf("\nRoom Number not found..");
        return;
    }

    printf("\n1-----------Update Room Type");
    printf("\n2-----------Update Price Per Night");
    printf("\n3-----------Update Booking Status");
    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {

    case 1:
        printf("\nOld Details:\n");
        printparticular(index);

        printf("\nEnter new Room Type: ");
        scanf("%s", h[index].roomType);

        printf("\nNew Details:\n");
        printparticular(index);
        break;

    case 2:
        printf("\nOld Details:\n");
        printparticular(index);

        printf("\nEnter new Price Per Night: ");
        scanf("%f", &h[index].pricePerNight);

        printf("\nNew Details:\n");
        printparticular(index);
        break;

    case 3:
        printf("\nOld Details:\n");
        printparticular(index);

        printf("\nEnter new Booking Status (1=Booked, 0=Available): ");
        scanf("%d", &h[index].isBooked);

        printf("\nNew Details:\n");
        printparticular(index);
        break;

    default:
        printf("\nInvalid choice.");
        break;
    }
}

// Function for deleting room details
void del(int number)
{
    int index;

    index = search(number);

    if (index == -1)
    {
        printf("\nThe data does not exist");
        return;
    }
    else
    {
        h[index].flag = -1;
        printf("\nData Successfully Deleted..");
        return;
    }
}

// Function for finding room status
void findstatusofroom(int number)
{
    int index;

    index = search(number);

    if (index == -1)
    {
        printf("\nRoom Number not found..");
        return;
    }

    if (h[index].isBooked == 1)
    {
        printf("\nRoom is Booked..");
    }
    else
    {
        printf("\nRoom is Available..");
    }
}