#include<stdio.h>

float avg(float *x,int t);

int main(void)
{
    float str[10]; char i;
    for(i=0;i<10;i++)
        scanf("%f",&str[i]);
    printf("%f",avg(str,10));
    return 0;
}
float avg(float *x,int t)
{
    char i; float s=0.0;
    for(i=0;i<t;i++) s=s+*(x+i);
    return s/(float)t;
}
