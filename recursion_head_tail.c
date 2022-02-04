#include<stdio.h>

void fn1(int t,int p);

int main(void)
{
    int t=5;
    //scanf("%d",&t);
    fn1(t,0);
    return 0;
}

void fn1(int t,int p)
{
    if(t>0)
    {
        p=t;
        printf("%d ",p);
        fn1(t-1,p);
        p=t*10;
        printf("%d ",p);
    }
}

