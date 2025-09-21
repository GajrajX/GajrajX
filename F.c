#include <stdio.h>

int main() {
    char ch;
    printf("Enter a character: ");
    scanf(" %c", &ch);  // Space before %c to consume any leftover newline
    printf("ASCII code of '%c' is %d\n", ch, ch);
    return 0;
}