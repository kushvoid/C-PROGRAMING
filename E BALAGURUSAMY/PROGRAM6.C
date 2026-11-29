#include <stdio.h>

#define GST_RATE 0.18

int main() {

    double price;
    double gst;
    double total;

    // Ask user for a product price
    printf("Enter a product price : ");
    scanf("%lf", &price);

    // Calculate GST on product price
    gst = price * GST_RATE;
    total = price + gst;

    printf("Calculated GST = %.2f\n", gst);
    printf("Total Product Price with GST = %.2f\n", total);

    return 0;
}