#include <stdio.h>

int main()
{
    int speedA = 60;    // km/h
    int speedB = 40;    // km/h
    int distance = 300; // km
    int minute = 0;
    float posA = 0;
    float posB = distance;

    printf("===== Railway Collision Simulator =====\n\n");
    printf("Minute\tTrain A (km)\tTrain B (km)\n");

    while (posA < posB)
    {
        minute++;

        // position = speed x time (time in hours = minute / 60)
        posA = speedA * minute / 60.0;
        posB = distance - speedB * minute / 60.0;

        printf("%d\t%.2f\t\t%.2f\n", minute, posA, posB);
    }

    printf("\nThe trains have met!\n");
    printf("Total time       : %d minutes (%d hr %d min)\n", minute, minute / 60, minute % 60);
    printf("Meeting position : %.2f km from Train A's start\n", posA);

    return 0;
}