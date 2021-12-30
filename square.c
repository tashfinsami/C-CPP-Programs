#include<stdio.h>

int square(int x)
{
    int square=x*x;
    return square;
}

int main()
{
    int n,Square;
    printf("Enter any number: ");
    scanf("%d",&n);
    Square= square(n);
    printf("The square of the give number is:%d",Square);
}

