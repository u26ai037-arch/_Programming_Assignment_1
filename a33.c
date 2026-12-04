#include <stdio.h>

int main() {
    int n, i, num, max, min;

    printf("How many numbers (N): ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Enter a valid count.\n");
        return 0;
    }

    printf("Enter %d numbers:\n", n);

    // Read the first number and set both max and min to it
    scanf("%d", &num);
    max = num;
    min = num;

    // Loop through the remaining (n - 1) numbers
    for (i = 2; i <= n; i++) {
        scanf("%d", &num);

        if (num > max) {
            max = num;
        }
        if (num < min) {
            min = num;
        }
    }

    printf("Max: %d\n", max);
    printf("Min: %d\n", min);

    return 0;
}
