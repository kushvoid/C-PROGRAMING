#include <stdio.h>

struct Car
{
    int carID;
    char carName[20];

};

void main ()
{

    struct Car c = {101,"BMW"};
    struct Car *ptr;
    ptr = &c;

    printf("\n carid = %d",ptr->carID);
    printf ("\n camr")




}