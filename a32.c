#include <stdio.h>

int main() {
    int n, i, num, a, b, max1, max2;

    printf("How many numbers (N): ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Enter at least 2 numbers.\n");
        return 0;
    }

    printf("Enter %d numbers:\n", n);
    
    // Read the first two numbers to set initial max1 and max2
    scanf("%d %d", &a, &b);

    if (a > b) {
        max1 = a;
        max2 = b;
    } else {
        max1 = b;
        max2 = a;
    }

    // Loop through the remaining (n - 2) numbers
    for (i = 3; i <= n; i++) {
        scanf("%d", &num);

        if (num > max1) {
            max2 = max1;
            max1 = num;
        } else if (num > max2 && num != max1) {
            max2 = num;
        }
    }

    printf("Max: %d\n", max1);
    printf("Second Max: %d\n", max2);

    return 0;
}
