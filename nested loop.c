#include<stdio.h>

int main(void)
{
    int i,j,result;
    for(i=2;i<=1000;i++)
    {
        result=1;
        for(j=i-1;j>1;j--)
        {
            if(i%j==0)
            {
                result=0;
                break;
            }
        }
        if(i==2) result=1;
        if(result)
          printf("%d \t",i);
    }





return 0;

}

