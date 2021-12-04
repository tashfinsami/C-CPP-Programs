#include<stdio.h>

int main(void)
{
    int i,j,k,r=10,n=1;
    for(i=0;i<r;i+=1)
    {
        for(k=0;k<45;k+=1)
            printf(" ");
        for(k=i;k<r;k+=1)
            printf(" ");
        for(j=0;j<i;j+=1)
            printf("* ");
        printf("\n");
    }
    for(i=r-1;i>0;i-=1)
    {
        for(k=0;k<45;k+=1)
            printf(" ");
        for(k=r-1;k>=i;k-=1)
            printf(" ");
        for(j=i;j>0;j-=1)
            printf("* ");
        printf("\n");
    }
    return 0;
}
