#include<stdio.h>

int sub(void);
int sum(void);

int main(void)
{
    int x;
    x=sub();
    printf("SUB=%d \n",x);

    int y;
    y=sum();
    printf("SUM=%d \n",y);

    return 0;
}
int sub(void)
{
    int min,a=20,b=10;
    min=a-b;
    return(min);
}
int sum(void)
{
    int add,a=20,b=10;
    add=a+b;
    return(add);
}
