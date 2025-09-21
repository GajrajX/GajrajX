#include <stdio.h>

int main() {
    int a, b, hcf = 1;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    for (int i = 2; i <= (a < b ? a : b); i++) {
        if (a % i == 0 && b % i == 0) {
            hcf = i;
            break;
        }
    }

    if (hcf == 1)
        printf("%d and %d are co-prime numbers.\n", a, b);
    else
        printf("%d and %d are not co-prime numbers.\n", a, b);

    return 0;
}