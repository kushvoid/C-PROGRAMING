/* 
    AUTHOR:
    DOC:
    OBJECTIVE:

*/




#include <stdio.h>
int main()
{

    int x = 10, y = 20, z = 30;

    int *p1, *p2, *p3;

    p1 = &x;
    p2 = &y;
    p3 = &z;

    printf("x = %d\n", x);
    printf("&x = %p\n", &x);
    printf("p1 = %p\n", p1);
    printf("*p1 = %d\n\n", *p1);

    printf("y = %d\n", y);
    printf("&y = %p\n", &y);
    printf("p2 = %p\n", p2);
    printf("*p2 = %d\n\n", *p2);

    printf("z = %d\n", z);
    printf("&z = %p\n", &z);
    printf("p3 = %p\n", p3);
    printf("*p3 = %d\n", *p3);


    return 0;
}