#include<stdio.h>

#define N 5

struct student {
        char name[N][50];
        int roll[N];
};

void fun(struct student temp[N]);

int main(void)
{
    struct student var[N];
    printf("Name-Roll:\n");
    int i;
    for(i=0;i<N;i+=1)
        scanf("%s%d",var[i].name[i],&var[i].roll[i]);
    printf("\n\n");
    fun(var);
    printf("\n*%d-%d",sizeof(struct student),sizeof(var));
    return 0;
}

void fun(struct student temp[N])
{
    int i;
    for(i=0;i<N;i+=1)
       printf("%s-%d\n",temp[i].name[i],temp[i].roll[i]);
}

