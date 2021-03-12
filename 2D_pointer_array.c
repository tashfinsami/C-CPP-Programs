#include<stdio.h>

int main(void)
{
    int i,str[3][5],*p,s=1;
    int r_num=sizeof(str)/sizeof(str[0]),c_num=(sizeof(str)/sizeof(str[0][0]))/r_num;
    for(p=(int*)str;p<=str+r_num-1;)
    {
        for(i=0;i<c_num;i++)
            *p++=s++;
    }
    for(p=(int*)str;p<=str+r_num-1;)
    {
        for(i=0;i<c_num;i++)
            printf("%d ",*p++);
        printf("\n");
    }
    p=(int*)str;
    printf("\n%d*",*(p+(4*5)+2));
    return 0;
}


