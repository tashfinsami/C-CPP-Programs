#include<stdio.h>

#define N 5

struct student {
        char name[N][50];
        int roll[N];
};

struct student fun(int x);

int main(void)
{
    struct student var[N];
    printf("Name-Roll:\n");
    int i;
    for(i=0;i<N;i+=1)
       var[i]=fun(i);
    printf("\n\n");
    for(i=0;i<N;i+=1)
       printf("%s-%d\n",var[i].name[i],var[i].roll[i]);
    return 0;
}

struct student fun(int x)
{
    struct student temp;
    scanf("%s%d",temp.name[x],&temp.roll[x]);
    return temp;
}
