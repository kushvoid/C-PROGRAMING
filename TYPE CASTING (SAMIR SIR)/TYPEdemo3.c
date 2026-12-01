#include<stdio.h>

void main()
{
    //integer division pr
    int a = 10;
    int b = 3;
    float res;

    //10/3 = 3
    //res = a / b;
    //res = 10.00 / 3
    res = (float)a / b;

    printf("\n res = %f", res);
}