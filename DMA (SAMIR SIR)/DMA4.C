#include <stdio.h>
#include <stdlib.h>

struct Student
{
    int sid;
    char sname[10];
    float pers;
};

void scanData(struct Student *s,int n)
{

    int i;
    for (i = 0; i < n; i++)
    {
        printf("\n enter NAME:");
        scanf("%s", &s[i].sname);
        printf("\n enter ID:");
        scanf("%d", &s[i].sid);
        
        printf("\n enter PERS:");
        scanf("%f", &s[i].pers);
    }
}
void printData(struct Student *s,int n)
{

    int i;
    for (i = 0; i < n; i++)
    {
        printf("\n ID  =%d", s[i].sid);

        printf("\n Name = %s", s[i].sname);

        printf("\n marks = %f", s[i].pers);
    }
}

void main()
{
    int choice;
    struct Student *s =NULL;
    int n=0;
    while (1)
    {
        printf("\n Press 1 for scan Data :");
        printf("\n Press 2 for print Data :");
        printf("\n Press 3 for exit :");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("\n howmany student ??");
            scanf("%d",&n);

            s = realloc(s,n*sizeof(struct Student));
            scanData(s,n);
            break;
        case 2:
            printData(s,n);
            break;
        case 3:
                // return;
            break;

        default:
            printf("\n invaid choice :");
            exit(0);
            break;
        }
    }
}