#include<stdio.h>

int main(){
    float principle, rate, time, simple_interest;

    printf("Enter the principle amount:");
    scanf("%f", &principle);

    printf("\nEnter the annual interest rate(%%):");
    scanf("%f", &rate);

    printf("\nEnter the time period in year:");
    scanf("%f", &time);

    simple_interest=(principle*rate*time)/100.0;

    printf("\nThe simple_interest is: %.2f", simple_interest);
    return 0;
}