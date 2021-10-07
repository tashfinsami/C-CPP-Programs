#include<stdio.h>

void rec(int x);

int main (void)
{
    int a=4;
    rec(a);
    return 0;
}
void rec(int x)
{
    rec(x*10);
    rec(x*100);
    printf("%d ",x);
}
