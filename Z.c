#include <stdio.h>

int main() {
    int n, sum = 0;
    printf("Enter N: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
        sum += 2 * i - 1;

    printf("Sum of first %d odd natural numbers: %d\n", n, sum);
    return 0;
}