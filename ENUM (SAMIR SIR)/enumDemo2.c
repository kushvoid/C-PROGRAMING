/*
    AUTHOR:- KUSH
    DOC;- 09/12/2026
    OBJECTIVE:-ENUM

*/

#include<stdio.h>

enum Day{
    MONDAY,
    TUESDAY,
    WEDNEESDAY,
    THURSDAY,
    FRIDAY,
    SATURDAY,
    SUNDAY  
};

void main()
{
   
    enum Day d;
    d=MONDAY;
    printf("\n day = %d",d);
   
}