#include<stdio.h>

int main(void)
{
    int arr[]={2,4,1,5,3},n=0,key=0;
    n=sizeof(arr)/sizeof(arr[0]);
    int i=0,j=0;
    for(i=1;i<n;i+=1)
    {
        key=arr[i];
        for(j=i-1;j>=0&&arr[j]>key;j-=1)
            arr[j+1]=arr[j];
        arr[j+1]=key;
    }
    for(i=0;i<n;i+=1)
        printf("%d ",arr[i]);
    return 0;

}
