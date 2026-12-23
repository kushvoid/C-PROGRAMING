#include<stdio.h>


void main(){

    char name[100]="Victor Doom";
    int age =100;

    FILE *fp;
    fp = fopen("../dooms.txt","a");

    if(fp==NULL){
        printf("\n could not load file");
        return;
    }

    fprintf(fp,"\nName = %s",name);
    fprintf(fp,"\nAge = %d",age);
    fclose(fp);



}