#include<stdio.h>

void *func(int *x);

int str[5];

int main(void)
{
    int i;
    for(i=0;i<5;i++)
        str[i]=5-i;
    func(str);
    printf("%d",str[4]);
    return 0;
}
void *func(int *x)
{
    if(*x>*(x+1)) *(x+1)=*x;
    if(x<=str+5-1-2) func(x+1);
}

