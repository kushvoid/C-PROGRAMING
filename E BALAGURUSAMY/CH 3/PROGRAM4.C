#include <stdio.h>
int main()
{
    int x = 600000;
    int y = 500000;
    short int z;

    z = x + y;

    printf("x == %d\n", x);
    printf("y == %d\n, y");
    printf("z == %hd\n, z");

    printf("Size of (int) %d in bytes\n", sizeof(int));
    printf("Size of (short int) %d in bytes\n", sizeof(short int));

    return 0;
}
