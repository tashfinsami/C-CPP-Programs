#include<stdio.h>

int main(void)
{
    int mat[3][3][3],i,j,k;
    for(k=0;k<=2;k++)
    {
        for(i=0;i<=2;i++)
        {
            for(j=1;j<=3;j++)
            {
                printf("list=%d,row=%d,coloumn=%d\n",k+1,i+1,j+1);
                mat[k][i][j-1]=j;
                printf("\n%d\n",mat[k][i][j-1]);
            }
        }
    }
    for(k=0;k<=2;k++)
    {
        for(i=0;i<=2;i++)
        {
            for(j=0;j<=2;j++)
            {
                printf("%d",mat[k][i][j]);
                printf("\t");
            }
        printf("\n");
        }
     printf("\n");
    }
    return 0;
}
