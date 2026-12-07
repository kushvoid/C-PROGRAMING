#include <stdio.h>

struct student
{
    int rollno;
    char name[50];
    float per;
};

void scan_data(struct student s[], int n)
{
    int i;

    for (i = 0; i < n; i++)
    {
        printf("\nEnter Roll No: ");
        scanf("%d", &s[i].rollno);

        printf("Enter Name: ");
        scanf("%49s", s[i].name);

        printf("Enter Percentage: ");
        scanf("%f", &s[i].per);
    }
}

void print_data(struct student s[], int n)
{
    int i;

    for (i = 0; i < n; i++)
    {
        printf("\nStudent %d Details", i + 1);
        printf("\nRoll No: %d", s[i].rollno);
        printf("\nName: %s", s[i].name);
        printf("\nPercentage: %.2f\n", s[i].per);
    }
}

int main()
{
    struct student s[2];
    int choice;

    do
    {
        printf("\n\n1. Press 1 for scan data");
        printf("\n2. Press 2 for print data");
        printf("\n3. Press 3 for exit");

        printf("\n\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            scan_data(s, 2);
            break;

        case 2:
            print_data(s, 2);
            break;

        case 3:
            printf("\nProgram Exit.");
            break;

        default:
            printf("\nInvalid Choice!");
        }

    } while (choice != 3);

    return 0;
}