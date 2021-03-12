#include<stdio.h>

int main(void)
{
    int i,a=1,b=1,limit;
    scanf("%d",&limit);
    for(i=1;i<=50;i++)
    {
        if(a>limit) break;
        printf("%d\t",a);
        if(b>limit) break;
        printf("%d\t",b);
        a=a+b;
        b=b+a;
    }
    return 0;
}
