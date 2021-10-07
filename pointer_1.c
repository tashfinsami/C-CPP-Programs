/*#include<stdio.h>
#include<string.h>

char str[8][20]={"a","AAA","b","BBB","c","CCC","d","DDD"},*p;

int main(void)
{
    p=(char*)str;
    printf("%s=%s",str[1],p);
    return 0;
}*/
#include <stdio.h>

int main(void)
{
    int n[2][5]={1,2,3,4,5,10,20,30,40,50};
    int i,j,*p;
    p=(int*)n;
    for(i=0;i<2;i+=1)
    {
        for(j=0;j<5;j+=1)
            printf("%d\t",*(p+(i*5)+j));
        printf("\n");
    }
    return 0;
}
