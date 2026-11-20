#include <stdio.h>
int main()
{
    int x,*y;
    float p,*q;
    double u,*v;
    char ch,*ch1;
    
    printf("\nEnter the value of x: ");
    scanf("%d",&x);
    y=&x;

    printf("\nEnter the value of p: ");
    scanf("%f",&p);
    q=&p;

    printf("\nEnter the value of u: ");
    scanf("%lf",&u);
    v=&u;

    printf("\nEnter the value of ch: ");
    scanf(" %c",&ch);
    ch1=&ch;

    printf("\nThe value of x is: %d",*y);
    printf("\nThe value of p is: %f",*q);
    printf("\nThe value of u is: %lf",*v);
    printf("\nThe value of ch is: %c",*ch1);



}
