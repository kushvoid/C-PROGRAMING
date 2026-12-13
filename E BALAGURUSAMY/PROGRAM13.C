#include <stdio.h>

#define MAX_STUDENTS 3
#define SUBJECT 3

int main()
{

    char names[MAX_STUDENTS][30];
    int marks[MAX_STUDENTS][SUBJECT];
    int choice;
    int studentCount = 0;
    int i, j;

    while (1)
    {

        printf("\n STUDENT GRADEBOOK\n");
        printf("1. Add Student\n 2. Display Grades\n 3. Exit\n");
        printf("Enter a choice : ");
        scanf("%d", &choice);

        if (choice == 1)
        {

            // Add student code will come here.

            if (studentCount >= MAX_STUDENTS)
            {

                printf("Only 3 students are allowed to be added.\n");
            }
            else
            {

                printf("Enter Student First Name : ");
                scanf("%29s", names[studentCount]);

                for (j = 0; j < SUBJECT; j++)
                {

                    printf("Enter marks for Subject %d : ", j + 1);
                    scanf("%d", &marks[studentCount][j]);
                }

                studentCount++;

                printf("Student added successfully!\n");
            }
        }
        else if (choice == 2)
        {

            // Display Grades code will come here.

            if (studentCount == 0)
            {

                printf("No students added yet.\n");
            }
            else
            {

                printf("\n--- STUDENT GRADES ---\n");

                for (i = 0; i < studentCount; i++)
                {

                    printf("\nStudent Name: %s\n", names[i]);

                    for (j = 0; j < SUBJECT; j++)
                    {

                        printf("Subject %d Marks: %d\n",
                               j + 1, marks[i][j]);
                    }
                }
            }
        }
        else if (choice == 3)
        {

            // Exit the program

            printf("Exiting Student Gradebook...\n");
            break;
        }
        else
        {

            printf("Invalid choice! Please try again.\n");
        }
    }

    return 0;
}