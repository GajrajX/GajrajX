#include <stdio.h>
#include <math.h>

int isArmstrong(int num) {
    int original = num, sum = 0, digits = 0, temp = num;

    while (temp != 0) {
        digits++;
        temp /= 10;
    }

    temp = num;
    while (temp != 0) {
        int digit = temp % 10;
        sum += pow(digit, digits);
        temp /= 10;
    }

    return sum == original;
}

int main() {
    printf("Armstrong numbers under 1000:\n");
    for (int i = 1; i < 1000; i++) {
        if (isArmstrong(i))
            printf("%d ", i);
    }
    printf("\n");
    return 0;
}