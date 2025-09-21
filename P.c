#include <stdio.h>

int main() {
    char type;
    float temp, converted;

    printf("Enter 'C' to convert Celsius to Fahrenheit or 'F' to convert Fahrenheit to Celsius: ");
    scanf(" %c", &type);

    if (type == 'C' || type == 'c') {
        printf("Enter temperature in Celsius: ");
        scanf("%f", &temp);
        converted = (temp * 9 / 5) + 32;
        printf("Temperature in Fahrenheit: %.2f°F\n", converted);
    } else if (type == 'F' || type == 'f') {
        printf("Enter temperature in Fahrenheit: ");
        scanf("%f", &temp);
        converted = (temp - 32) * 5 / 9;
        printf("Temperature in Celsius: %.2f°C\n", converted);
    } else {
        printf("Invalid input.\n");
    }

    return 0;
}