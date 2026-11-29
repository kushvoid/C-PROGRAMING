#include <stdio.h>

int main() {

    // \0
    char word[10];
    int i = 0;

    printf("Enter a word : ");
    scanf("%9s", word);

    while(word[i] != '\0') {
        word[i] = word[i] + 32;
        i++;
    }

    printf("Word is : %s", word);

    return 0;
}