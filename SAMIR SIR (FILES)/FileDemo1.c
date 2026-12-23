#include<stdio.h>


void main(){

    FILE *fp;
    // r read
    // w write
    // a append
    // r+ read write
    //w+ write read
    //fopen("url / path",mode)
    //if file open i write mode and file is not present it will create file
    //if file open i write mode and file is  present it will re create file and overrite all data..
    //fp = fopen("demo1.txt","w");
    fp = fopen("demo1.txt","a");
    if(fp==NULL){
        printf("could not create / open file");
        return ;
    }

    //fprintf(fp,"Hello this is DOOM");
    fprintf(fp,"\nShowpiece 1 Wanda");
    fprintf(fp,"\nShowpiece 2 HUlk");
    fprintf(fp,"\nShowpiece 3 Dr Strange");
    fclose(fp);
    printf("\n Success");


}