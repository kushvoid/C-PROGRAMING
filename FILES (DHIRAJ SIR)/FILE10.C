#include <stdio.h>

struct Student
{
    int sid;
    char name[30];
    float fees;
} s1, s2;

void scanStudentDetails();
void displayStudentDetails(struct Student s1);

int main()
{
    struct Student t1, t2;
    FILE *fp1;

    fp1 = fopen("struct.txt", "wb");

    if (fp1 == NULL)
    {
        printf("File cannot be opened!");
        return 1;
    }

    scanStudentDetails();

    fwrite(&s1, sizeof(s1), 1, fp1);
    fwrite(&s2, sizeof(s2), 1, fp1);

    fclose(fp1);

    fp1 = fopen("struct.txt", "rb");

    if (fp1 == NULL)
    {
        printf("File cannot be opened!");
        return 1;
    }

    fread(&t1, sizeof(t1), 1, fp1);
    displayStudentDetails(t1);

    fread(&t2, sizeof(t2), 1, fp1);
    displayStudentDetails(t2);

    fclose(fp1);

    return 0;
}

void scanStudentDetails()
{
    float temp;

    printf("\nEnter the SID: ");
    scanf("%d", &s1.sid);

    printf("Enter the name: ");
    scanf("%29s", s1.name);

    printf("Enter the fees: ");
    scanf("%f", &temp);

    s1.fees = temp;

    printf("\nEnter the SID: ");
    scanf("%d", &s2.sid);

    printf("Enter the name: ");
    scanf("%29s", s2.name);

    printf("Enter the fees: ");
    scanf("%f", &temp);

    s2.fees = temp;
}

void displayStudentDetails(struct Student s1)
{
    printf("\n%d\t%s\t%.2f",
           s1.sid, s1.name, s1.fees);
}