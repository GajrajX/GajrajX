#include <stdio.h>

int main() {
    int n, a = 0, b = 1, next;
    printf("Enter N: ");
    scanf("%d", &n);

    if (n == 1)
        printf("Nth term: 0\n");
    else if (n == 2)
        printf("Nth term: 1\n");
    else {
        for (int i = 3; i <= n; i++) {
            next = a + b;
            a = b;
            b = next;
        }
        printf("Nth term: %d\n", b);
    }

    return 0;
}