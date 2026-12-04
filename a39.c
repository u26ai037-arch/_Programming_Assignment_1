#include <stdio.h>
int main() {
    int n, i;
    double fact = 1, sum = 0;
    printf("Enter N: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        fact *= i;                 /* i! */
        sum += i / fact;
        printf("%d/%d!", i, i);
        if (i < n) printf(" + ");
    }
    printf("\nSum = %lf\n", sum);
    return 0;
}