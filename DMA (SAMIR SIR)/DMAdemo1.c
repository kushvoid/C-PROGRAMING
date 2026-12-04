#include<stdio.h>
#include<stdlib.h>

void main()
{
   
    int n,i;
    int *a;
    printf("\n enter size:");
    scanf("%d",&n); //3 -->12

    a = malloc(n*sizeof(int));
    //0       1       2
    //[1000] [1004] [1008]

    for(i=0;i<n;i++){
        printf("\n enter element :");
        scanf("%d",&a[i]);
    }

    for(i=0;i<n;i++){
        printf("\n %d ",a[i]);
        
    }

    free(a);
    

    
}