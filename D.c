#include<stdio.h>

int main()
{
    float length, width, height, volume;

    printf("Enter the length of the cuboid:");
    scanf("%f", &length);

    printf("\nEnter the width of the cuboid:");
    scanf("%f", &width);

    printf("\nEnter the height of the cuboid:");
    scanf("%f", &height);

    volume=length*width*height;

    printf("\nThe volume of the cuboid is:%.2f\n", volume);

     return 0;

}