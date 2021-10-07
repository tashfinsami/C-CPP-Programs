#include<stdio.h>

void *rec(int *x,int *s);

int main(void)
{
    int n,res=1;
    scanf("%d",&n);
    rec(&n,&res);       //call by reference
    printf("%d",res);
    return 0;
}
void *rec(int *x,int *s)
{
    *s=*s * (*x);
    *x=*x-1 ;
    if(*x>1) rec(&*x,&*s);
    else printf("%d\n",*s);
}
