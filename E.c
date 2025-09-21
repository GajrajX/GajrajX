#include <stdio.h>

int main() {
    float cp_per_dozen, sp_per_dozen;
    printf("Enter cost price per dozen bananas: ");
    scanf("%f", &cp_per_dozen);
    printf("Enter selling price per dozen bananas: ");
    scanf("%f", &sp_per_dozen);

    float cp_25 = (cp_per_dozen / 12) * 25;
    float sp_25 = (sp_per_dozen / 12) * 25;
    float result = sp_25 - cp_25;

    if (result > 0)
        printf("Profit earned: ₹%.2f\n", result);
    else if (result < 0)
        printf("Loss incurred: ₹%.2f\n", -result);
    else
        printf("No profit, no loss.\n");

    return 0;
}