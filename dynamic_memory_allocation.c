#include<stdio.h>
#include<stdlib.h>

int main()
{
    int *p;

    p=(int*)malloc(sizeof(int));

    *p=5;

    printf("%d\n",*p);

    free(p);

    printf("%d\n",*p);

    return 0;
}
