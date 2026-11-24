/*
    AUTHOR: KUSH ANDRAPIYA
    DOC: 24/11/26
    OBJECTIVE: STRUCTURE of Book Management System
*/

#include <stdio.h>
#define SIZE 3

// Structure declaration
struct Book {
    int bookId;
    char title[100];
    char author[50];
    int availableCopies;
} b[SIZE];

int flag[SIZE] = {0};

// Function prototypes
void create();
void display();
void update();
void del();
void isBookAvailable();

// Main function
int main()
{
    int choice;

    do {
        printf("\n1-----------Create Book");
        printf("\n2-----------Display Books");
        printf("\n3-----------Update Book");
        printf("\n4-----------Delete Book");
        printf("\n5-----------Check Book Availability");
        printf("\n6-----------Exit");
        printf("\nEnter Your Choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                create();
                break;

            case 2:
                display();
                break;

            case 3:
                update();
                break;

            case 4:
                del();
                break;

            case 5:
                isBookAvailable();
                break;

            case 6:
                printf("\nExiting the program...");
                break;

            default:
                printf("\nInvalid choice! Please try again.");
                break;
        }

    } while (choice != 6);

    return 0;
}

// Function for creating book records
void create()
{
    int i, count = 0;

    for (i = 0; i < SIZE; i++) {

        if (flag[i] != 1) {

            printf("\nEnter details for Book %d:\n", i + 1);

            printf("Enter Book ID: ");
            scanf("%d", &b[i].bookId);

            printf("Enter Book Title: ");
            scanf("%99s", b[i].title);

            printf("Enter Author Name: ");
            scanf("%49s", b[i].author);

            printf("Enter Available Copies: ");
            scanf("%d", &b[i].availableCopies);

            flag[i] = 1;
            count++;
        }
    }

    if (count == 0) {
        printf("\nBook Records are Full..");
    } else {
        printf("\nBook Records Added Successfully..");
    }
}

// Function for displaying all book records
void display()
{
    int i;

    for (i = 0; i < SIZE; i++) {

        if (flag[i] == 1) {

            printf("\nDetails for Book %d:\n", i + 1);
            printf("Book ID: %d\n", b[i].bookId);
            printf("Book Title: %s\n", b[i].title);
            printf("Author Name: %s\n", b[i].author);
            printf("Available Copies: %d\n", b[i].availableCopies);
        }
    }
}

// Function for updating book details
void update()
{
    int id, i, choice;

    printf("\nEnter Book ID to update: ");
    scanf("%d", &id);

    for (i = 0; i < SIZE; i++) {

        if (b[i].bookId == id && flag[i] == 1) {

            printf("\n1-----------Update Book Title");
            printf("\n2-----------Update Author Name");
            printf("\n3-----------Update Available Copies");
            printf("\nEnter your choice: ");
            scanf("%d", &choice);

            switch (choice) {

                case 1:
                    printf("\nEnter new Book Title: ");
                    scanf("%99s", b[i].title);
                    break;

                case 2:
                    printf("\nEnter new Author Name: ");
                    scanf("%49s", b[i].author);
                    break;

                case 3:
                    printf("\nEnter new Available Copies: ");
                    scanf("%d", &b[i].availableCopies);
                    break;

                default:
                    printf("\nInvalid choice.");
                    return;
            }

            printf("\nBook Updated Successfully..");
            return;
        }
    }

    printf("\nBook ID not found..");
}

// Function for deleting book records
void del()
{
    int id, i;

    printf("\nEnter Book ID to Delete: ");
    scanf("%d", &id);

    for (i = 0; i < SIZE; i++) {

        if (b[i].bookId == id && flag[i] == 1) {

            flag[i] = -1;

            printf("\nBook Successfully Deleted..");
            return;
        }
    }

    printf("\nBook ID not found..");
}

// Function for checking book availability
void isBookAvailable()
{
    int id, i;

    printf("\nEnter Book ID to check: ");
    scanf("%d", &id);

    for (i = 0; i < SIZE; i++) {

        if (b[i].bookId == id && flag[i] == 1) {

            if (b[i].availableCopies >= 1) {
                printf("\nBook is Available..");
            } else {
                printf("\nBook is Not Available..");
            }

            return;
        }
    }

    printf("\nBook ID not found..");
}