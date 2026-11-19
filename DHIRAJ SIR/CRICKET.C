/*
    AUTHOR: KUSH
    DOB: 3/11/2026
    OBJECTIVE: STRUCTURE OF PLAYERS
*/

#include<stdio.h>

#define SIZE 5

//Structure declaration
struct PLAYER{
    char playername[50];
    int score_T20;
    int score_Test;
}p[SIZE];

//Function prototypes
void createplayer_details();
void displayplayer_details();
void displayparticular_details();

//Main function
int main()
{
    int choice;
    do{
        printf("\n1----------Create Player");
        printf("\n2----------Display Player");
        printf("\n3----------Display Particular Player");
        printf("\n4----------Exit");
        printf("\nEnter Your Choice:");
        scanf("%d",&choice);

        switch(choice){
            case 1:createplayer_details();
                break;

            case 2:displayplayer_details();
                break;

            case 3:displayparticular_details();
                break;

            case 4:printf("\nExit...");
                break;
        }//End of switch

    }while(choice!=4);//End of do...while

    return 0;
}

//Function for Creating details
void createplayer_details()
{
    int i;
    for(i=0; i<SIZE; i++)
    {
        printf("\nEnter details for Player %d:\n",i+1);

        printf("Enter Player Name: ");
        scanf("%s",p[i].playername);

        printf("Enter T20 Score: ");
        scanf("%d",&p[i].score_T20);

        printf("Enter Test Match Score: ");
        scanf("%d",&p[i].score_Test);

    }//end of loop
}

//Function for Displaying details
void displayplayer_details()
{
    int i;
    for(i=0; i<SIZE; i++)
    {
        printf("\nDetails for Player %d:\n",i+1);

        printf("Player Name: %s\n",p[i].playername);
        printf("T20 Score: %d\n",p[i].score_T20);
        printf("Test Match Score: %d\n",p[i].score_Test);

    }//end of loop
}

//Function for Displaying Particular Player
void displayparticular_details()
{
    int i, n, found=0;

    printf("\nEnter Player Number to Display (1-5): ");
    scanf("%d",&n);

    for(i=0; i<SIZE; i++)
    {
        if(i+1==n)
        {
            printf("\nPlayer Found!");
            printf("\nPlayer Name: %s",p[i].playername);
            printf("\nT20 Score: %d",p[i].score_T20);
            printf("\nTest Match Score: %d",p[i].score_Test);

            found=1;
            break;
        }
    }//end of loop

    if(found==0)
    {
        printf("\nPlayer Not Found!");
    }
}