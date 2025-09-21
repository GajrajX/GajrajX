#include <stdio.h>

int main() {
    int num, a = 0, b = 1, found = 0;
    printf("Enter a number: ");
    scanf("%d", &num);

    while (a <= num) {
        if (a == num) {
            found = 1;
            break;
        }
        int next = a + b;
        a = b;
        b = next;
    }

    if (found)
        printf("%d is in the Fibonacci series.\n", num);
    else
        printf("%d is not in the Fibonacci series.\n", num);

    return 0;
}