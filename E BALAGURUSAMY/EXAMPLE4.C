#include <stdio.h>

int main()
{
    char ch;

    printf("Enter an uppercase alphabet: ");
    scanf("%c", &ch);

    ch = ch + 32;

    printf("Lowercase alphabet: %c", ch);

    return 0;
}