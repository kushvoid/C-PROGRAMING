#include <stdio.h>
int main()
{

    float x = 10.5, y = 20.5, z = 30.5;

    float *p1, *p2, *p3;

    p1 = &x;
    p2 = &y;
    p3 = &z;

    printf("x = %2f\n", x);
    printf("&x = %p\n", &x);
    printf("p1 = %p\n", p1);
    printf("*p1 = %2f\n\n", *p1);

    printf("y = %2f\n", y);
    printf("&y = %p\n", &y);
    printf("p2 = %p\n", p2);
    printf("*p2 = %2f\n\n", *p2);

    printf("z = %2f\n", z);
    printf("&z = %p\n", &z);
    printf("p3 = %p\n", p3);
    printf("*p3 = %2f\n\n", *p3);

    return 0;
}