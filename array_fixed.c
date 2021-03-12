#include<stdio.h>

int main(void)
{
    int i,j,k;
    int arr[][3][5]={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1};
    for(i=0;i<2;i++)
        for(j=0;j<3;j++)
            for(k=0;k<5;k++)
                printf("%d\t",arr[i][j][k]);
    return 0;

}
