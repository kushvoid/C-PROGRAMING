#include <stdio.h>
int main()
{
    FILE *fp;
    char name[30];
    char fileName[30];
    int i;

    for(i=1; i<=5; i++)
    {
        printf("\nEnter the file name:");
        scanf("%s",fileName);
        fp = fopen(fileName, "w");

        printf("enter the state name: ");
        scanf("%s", name);

        fprintf(fp, "%s", name);
        fclose(fp);

        fp = fopen(fileName, "r");

        fscanf(fp, "%s", name);
        

        printf("\n the contents of the file is %s", name);

        fclose(fp);



    }


    return 0;
}