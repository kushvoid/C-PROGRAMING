#include <stdio.h>

#define MAX_STUDENTS 3
#define MAX_NAME 50

int main()
{
    char name[MAX_STUDENTS][MAX_NAME];
    float grade[MAX_STUDENTS];
    int choice, count = 0, i;

    do
    {
        printf("\n===== STUDENT GRADEBOOK =====\n");
        printf("1. Add Student\n");
        printf("2. Display Students\n");
        printf("3. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            if (count < MAX_STUDENTS)
            {
                printf("Enter student name: ");
                scanf(" %49[^\n]", name[count]);

                printf("Enter student grade: ");
                scanf("%f", &grade[count]);

                count++;

                printf("Student added successfully!\n");
            }
            else
            {
                printf("Gradebook is full!\n");
            }
            break;

        case 2:
            if (count == 0)
            {
                printf("No student records found!\n");
            }
            else
            {
                printf("\n--- Student Records ---\n");

                for (i = 0; i < count; i++)
                {
                    printf("\nName: %s", name[i]);
                    printf("\nGrade: %.2f\n", grade[i]);
                }
            }
            break;

        case 3:
            printf("Exiting program...\n");
            break;

        default:
            printf("Invalid choice!\n");
        }

    } while (choice != 3);

    return 0;
}