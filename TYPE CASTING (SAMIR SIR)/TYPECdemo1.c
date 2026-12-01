#include <stdio.h>

int main()
{
    int a = 10;
    float b, c = 20.0, res;

    b = a;

    printf("a = %d", a);
    printf("b = %f", b);

    res = a + c;
    // res = 10.0 + 20.0

    printf("\nres = %f", res);

    return 0;
}