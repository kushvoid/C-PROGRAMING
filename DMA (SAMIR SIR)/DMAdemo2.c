#include<stdio.h>
#include<stdlib.h>

void main()
{
    int *marks=NULL; //ground []
    int n=0,i;
    int value;
   
    while(1){
        printf("\n enter Marks(-1 for exit):");
        scanf("%d",&value);  //22 -->int -->4 bytes [] ground is empty  45
        //[[22]]

        if(value== -1){
            break;
        }
             //reallc([],0,4)
             //realloc([22],[])
        marks = realloc(marks,(n+1) * sizeof(int));
        //[] -->marsk --->[[22],[45]]
        marks[n] = value;
        n++; //1 //2 //3

    }

    for(i=0;i<n;i++){
        printf("\n %d",marks[i]);
    }

    free(marks);

}