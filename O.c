#include <stdio.h>

int main() {
    int a, b, c;
    printf("Enter lengths of three sides of a triangle: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a <= 0 || b <= 0 || c <= 0)
        printf("Invalid side lengths.\n");
    else if (a + b > c && b + c > a && c + a > b) {
        if (a == b && b == c)
            printf("Equilateral triangle.\n");
        else if (a == b || b == c || c == a)
            printf("Isosceles triangle.\n");
        else
            printf("Scalene triangle.\n");
    } else {
        printf("The sides do not form a triangle.\n");
    }

    return 0;
}