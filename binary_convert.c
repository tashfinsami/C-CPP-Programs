#include<stdio.h>

int main(void)
{
    int i,num,bin[10],count;
    scanf("%d",&num);
    for(count=0;num!=0;num=num/2,count++)
        bin[count]=num%2;
    count--;
    for(i=count;i>=0;i--)
        printf("%d",bin[i]);
    return 0;
}
