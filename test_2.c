#include <stdio.h>

int main(void)
{
    int t=0,i=0,d=0;
    long int a[3]={0,0,0};
    scanf("%d",&t);
    int arr[t];
    for(i=0;i<t;i+=1)
    {
        scanf("%ld%ld%ld",&a[0],&a[1],&a[2]);
        if((a[0]+a[2])%2==0&&(a[0]+a[2])/2%a[1]==0)
            arr[i]=1;
        else if((a[1]-(a[2]-a[1]))>a[0]&&(a[1]-(a[2]-a[1]))!=0&&(a[1]-(a[2]-a[1]))%a[0]==0)
            arr[i]=1;
        else if((a[1]-(a[0]-a[1]))>a[2]&&(a[1]-(a[0]-a[1]))!=0&&(a[1]-(a[0]-a[1]))%a[2]==0)
            arr[i]=1;
        else
            arr[i]=0;
    }
    for(i=0;i<t;i+=1)
    {
        if(!arr[i])
            printf("NO\n");
        else
            printf("YES\n");
    }
    return 0;
}
