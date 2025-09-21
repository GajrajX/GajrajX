#include <stdio.h>

int main() {
    int ascii;
    printf("Enter an ASCII code (0–127): ");
    scanf("%d", &ascii);
    printf("Character for ASCII code %d is '%c'\n", ascii, ascii);
    return 0;
}