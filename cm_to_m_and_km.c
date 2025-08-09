#include<stdio.h>
int main()
{
    float a;
    printf("Please input the number in Centimeter that you want to convert into Meter and Kilometer \n");
    scanf("%f",&a);
    printf("The length is %f cm \n", a);
    printf("Meter: %f m \n", a/100);
    printf("Kilometer: %f Km \n", a/100000);
}
