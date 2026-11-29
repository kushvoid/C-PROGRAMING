#include <stdio.h>

int main()
{
    char ch;

    printf("Enter a lowercase alphabet: ");
    scanf("%c", &ch);

    printf("Uppercase alphabet: %c", ch - 32);

    return 0;
}