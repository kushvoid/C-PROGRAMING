#include <stdio.h>

int main()
{
    int totalDays;
    int years;
    int weeks;
    int days;
    int remainingDays;

    printf("Enter number of days : ");
    scanf("%d", &totalDays);

    years = totalDays / 365;
    remainingDays = totalDays % 365;
    weeks = remainingDays / 7;
    days = remainingDays % 7;

    printf("Total Years : %d\n", years);
    printf("Total weeks : %d\n", weeks);
    printf("Total days : %d\n", days);

    return 0;
}