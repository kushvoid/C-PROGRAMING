#include <stdio.h>

int main() {

    int code;

    printf("Enter a number between 0-127 : \n");
    scanf("%d",&code);

    if(code >= 0 && code <= 127) {
        printf("ASCII value is : %c", (char)code);
    } else {
        printf("Please enter a number between 0-127.");
    }

    return 0;
}