#include <stdio.h>
int main()
{

    float ricePrice;
    float sugarPrice;

    printf("Enter the price of Rice per Kg :");
    scanf("%f", &ricePrice);

    printf("Enter the price of Sugar per Kg :");
    scanf("%f", &sugarPrice);

    printf("***LIST OF ITEMS***\n");
    printf("Iten\tPrice\n");
    printf("Rice\tRs %.2f\n", ricePrice);
    printf("Sugar\tRs %.2f\n", sugarPrice);

    return 0;
}