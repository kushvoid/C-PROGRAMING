/*
    AUTHOR:- KUSH
    DOC;- 09/12/2026
    OBJECTIVE:-ENUM

*/

#include <stdio.h>

enum Status
{
    PENDING,  // 0
    APPROVED, // 1
    REJECTED  // 2
};

void main()
{
    enum Status s;
    int marks;
    s = PENDING;

    printf("\n request status of student  %d",s);
    printf("\n enter your marks:");
    scanf("%d", &marks);
    if (marks > 30)
    {
        s = APPROVED;
    }
    else
    {
        s = REJECTED;
    }

    printf("\n request status of student  %d",s);
}