#include <stdio.h>

int main() {
    double x, y;
    int n;

    printf("Enter the value of x: ");
    scanf("%lf", &x);
    printf("Enter the value of n: ");
    scanf("%d", &n);

    if (n == 1) {
        y = 1 + x;
    } 
    else if (n == 2) {
        y = 1 + (x / n);
    } 
    else if (n == 3) {
        // Calculate x^3 manually
        double x_pow_3 = x * x * x;
        y = 1 + x_pow_3;
    } 
    else { // n > 3 or n < 1
        y = 1 + (n * x);
    }

    printf("The value of Y is: %.2lf\n", y);

    return 0;
}
