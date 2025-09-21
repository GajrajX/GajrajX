#include <stdio.h>

int main() {
    int day, month, year;
    printf("Enter date in DD/MM/YYYY format: ");
    scanf("%d/%d/%d", &day, &month, &year);

    printf("Day – %02d, Month – %02d, Year – %d\n", day, month, year);
    return 0;
}