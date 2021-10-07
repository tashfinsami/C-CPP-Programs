#include<stdio.h>

void f1(int a);
void f2(int b);

int main(void)
{
    f1(30);
    return 0;
}
void f1(int a)
{
    if(a>0) f2(a-1);
    printf("%d# ",a);
}
void f2(int b)
{
    printf("%d* ",b);
    if(b>0) f1(b-1);
}
