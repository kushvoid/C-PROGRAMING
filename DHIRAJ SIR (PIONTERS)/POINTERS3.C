#include <stdio.h>
int main ()
{

    int x[5],i,*y;
    for(i=0;i<5;i++)
    {
        printf("\nEnter the value of x[%d]: ",i);
        scanf("%d",&x[i]);
    }
    y=&x[0];
    for(i=0;i<5;i++)
    {
        printf("\nThe value of x[%d] is: %d",i,*y);

    }

    
    





}