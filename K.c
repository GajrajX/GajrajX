#include <stdio.h>

int main() {
    char ch1, ch2, ch3;

    // Prompt user for input
    printf("Enter three characters separated by spaces: ");
    scanf(" %c %c %c", &ch1, &ch2, &ch3);  // Note the space before %c to handle whitespace

    // Display characters with their ASCII codes
    printf("Character: '%c' → ASCII: %d\n", ch1, ch1);
    printf("Character: '%c' → ASCII: %d\n", ch2, ch2);
    printf("Character: '%c' → ASCII: %d\n", ch3, ch3);

    return 0;
}