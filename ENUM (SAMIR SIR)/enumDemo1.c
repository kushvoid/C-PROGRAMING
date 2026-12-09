/*
    AUTHOR:- KUSH
    DOC;- 09/12/2026
    OBJECTIVE:-ENUM

*/

#include<stdio.h>
//enum is user define data type allows integer constant
enum name{
    VALUE1, //0
    VALUE2, //1
    VALUE3 //2
};

void main()
{
 
    enum name n; //referance
    n=VALUE2;
    printf("\n n =%d",n);   
   
}