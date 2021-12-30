#include<stdio.h>
int main()
{
    int x=1,i,n;
    float sum =0.0,fact;

    printf("Enter any number:\n");
    scanf("%d", &n);

    while(x <= n)
    {
        fact =1;
        for(i=1; i<=x; i++)
        {
            fact = fact*i;
        }
        sum=sum+(x/fact);
        x++;
    }

    printf("Sum of the given number %d is: %f\n",n,sum);
    return 0;
}
