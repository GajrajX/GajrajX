#include <stdio.h>

int main() {
    int hour, minute;
    printf("Enter time in HH:MM format: ");
    scanf("%d:%d", &hour, &minute);

    printf("Hour – %02d, Minute – %02d\n", hour, minute);
    return 0;
}