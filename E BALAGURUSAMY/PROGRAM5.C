#include <stdio.h>

typedef int myAlias;

int main()
{
    myAlias a = 5;
    myAlias b = 2;
    myAlias c = a + b;

    printf("Sum is %d", c);

    return 0;
}