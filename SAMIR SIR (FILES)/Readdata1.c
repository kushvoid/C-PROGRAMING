#include<stdio.h>

void main(){


    FILE *fp;
    char c;

    fp = fopen("./demo1.txt","r");
    if(fp==NULL){
        printf("\n could not open file");
        return;
    }

    // '\0' ---> EOF end of file..

    while((c = fgetc(fp))!=EOF){
        printf("%c",c);
    }




}