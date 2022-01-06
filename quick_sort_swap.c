#include <stdio.h>

void f3(int *b)
{
    *b+=1;
}
void f2(int a[])
{
    f3(&a[0]);
}
void f1(int a[])
{
    f2(a);
}
int main(void)
{
    int a[2]={5,2};
    f1(a);
    printf("%d",a[0]);
    return 0;
}
