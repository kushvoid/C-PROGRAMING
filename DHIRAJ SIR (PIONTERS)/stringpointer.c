/*
AUTHOR: KUSH ANDRAPIYA
DOC: 26/11/26
OBJECTIVE: DISPLAYING FOUR STRINGS USING ONE POINT
*/

#include <stdio.h>
#include <string.h>

void concate(char *s1, char *s2, char *s3, char *s4)
{
    char *ptr;

    ptr = s1;
    printf("\nString One: %s", ptr);

    ptr = s2;
    printf("\nString Two: %s", ptr);

    ptr = s3;
    printf("\nString Three: %s", ptr);

    ptr = s4;
    printf("\nString Four: %s", ptr);
}

int main()
{
    char str1[50];
    char str2[50];
    char str3[50];
    char str4[50];

    printf("\nEnter String One: ");
    fgets(str1, sizeof(str1), stdin);

    printf("Enter String Two: ");
    fgets(str2, sizeof(str2), stdin);

    printf("Enter String Three: ");
    fgets(str3, sizeof(str3), stdin);

    printf("Enter String Four: ");
    fgets(str4, sizeof(str4), stdin);

    concate(str1, str2, str3, str4);

    return 0;
}
