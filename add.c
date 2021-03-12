#include<stdio.h>

int add(int x,int y);
int min(int p,int q);

int main(void)

{
    int x=20,y=10,z;
    z=add(x,y);
    printf("%d+%d=%d \n",x,y,z);

    int p=20,q=10,r;
    r=min(p,q);
    printf("%d-%d=%d \n",p,q,r);

    return 0;
}
int add(int a,int b)
{
    int sum;
    sum=a+b;
    return(sum);
}
int min(int a,int b)
{
    int sub;
    sub=a-b;
    return(sub);
}

