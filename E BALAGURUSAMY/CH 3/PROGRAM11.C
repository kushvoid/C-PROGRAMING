#include <stdio.h>

int main() {

    double distance;
    double fule;
    double milage;

    printf("Enter distance travelled : ");
    scanf("%lf", &distance);

    printf("Enter fuel consumption : ");
    scanf("%lf", &fule);

    milage = distance / fule;

    printf("Milage is %.2f KM/L", milage);

    return 0;
}