#include<stdio.h>

int main(void)
{
    float n,sum=0;
    int a;
    printf("Enter last number :");
    scanf("%f",&n);
    for(a=1;a<=n;a++)
    {
        sum=sum+((float)1/(float)a);
    }
    printf("Summation:%.2f",sum);
    return(0);
}
