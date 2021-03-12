#include<stdio.h>

int main(void)
{
    float cel,fer;
    printf("Enter celcius & farenheit temperature:");
    scanf("%f",&cel);
    fer=((9*cel)/5)+32;
    printf("Temperature=%.2f",fer);
    return 0;

}
