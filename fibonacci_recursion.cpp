#include<stdio.h>

void Fibonacci(int a,int b,int n);

int main()
{
   int n;
   scanf("%d",&n);
   Fibonacci(0,1,n-2);
   return 0;
}

void Fibonacci(int a,int b,int n)
{
   if(n>0)
   {
       printf("%d ",a+b);
       Fibonacci(b,a+b,n-1);
   }
}
