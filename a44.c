#include <stdio.h>
int main() {
    int units;
    float amount;
    printf("Enter units consumed: ");
    scanf("%d", &units);

    if (units <= 200)
        amount = 0.50 * units;
    else if (units <= 400)
        amount = 100 + 0.65 * (units - 200);
    else if (units <= 600)
        amount = 230 + 0.80 * (units - 400);
    else
        amount = 425 + 1.25 * (units - 600);

    printf("Amount to be paid = Rs. %.2f\n", amount);
    return 0;
}