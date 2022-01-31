#include<stdio.h>

#include<math.h>

#define BASE 2.0

int main(void)
{
    double val=0.0;
    scanf("%lf",&val);
    double i=0.0;

    while(pow(BASE,i)<=val)
        i+=0.0001;

    printf("%lf",i);
    return 0;
}

