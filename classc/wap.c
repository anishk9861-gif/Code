//WAP to print total sum of three items purchased including gst.

#include <stdio.h>

int main() {
    float price[3];
    float gst, finalPrice, total = 0;
    int i;

    for (i = 0; i < 3; i++) {
        printf("Enter price of item %d: ", i + 1);
        scanf("%f", &price[i]);
    }

    printf("Enter GST percentage (e.g., 18): ");
    scanf("%f", &gst);

    printf("\n");
    for (i = 0; i < 3; i++) {
        finalPrice = price[i] + (price[i] * gst / 100);
        total = total + finalPrice;
        printf("Final cost of item %d: %.2f\n", i + 1, finalPrice);
    }

    printf("Total cost with GST:  %.2f\n", total);

    return 0;
}