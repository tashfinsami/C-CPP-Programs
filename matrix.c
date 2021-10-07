#include<stdio.h>

int main(void)
{
    int mat1[50][50],mat2[50][50];
    int i,j;
    for(i=0;i<=3;i++)
        for(j=0;j<=2;j++)
        {
            mat1[i][j]=j+1;
        }
    for(i=0;i<=3;i++)
        for(j=0;j<=2;j++)
        {
            mat2[i][j]=j+1;
        }
    for(i=0;i<=3;i++)
    {
        for(j=0;j<=2;j++)
        {
            printf("%d\t",mat1[i][j]+mat2[i][j]);
        }
    printf("\n");
    }
    return 0;
}
