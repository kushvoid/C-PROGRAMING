#include<stdio.h>

void main(){

    FILE *fp;
    char ch[100];
    int count=0;
    fp = fopen("../th.txt","r");  
    
    if(fp==NULL){
        printf("\n could not open file");
        return;
    }

    while((fgets(ch,sizeof(ch),fp))!=NULL){
        count++;
        printf("%s",ch);
    }

    printf("\n no of lines = %d",count);
    fclose(fp);

}