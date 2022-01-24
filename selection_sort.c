#include<stdio.h>

int main(void)
{
    int arr[]={2,4,1,5,3},n=0,k=0;
    n=sizeof(arr)/sizeof(arr[0]);
    int i=0,j=0;
    int t=0;
    for(i=0;i<n-1;i+=1)
    {
        k=i;
        for(j=i+1;j<n;j+=1)
            if(arr[j]<arr[k])
                k=j;
        t=arr[i];
        arr[i]=arr[k];
        arr[k]=t;
    }
    for(i=0;i<n;i+=1)
        printf("%d ",arr[i]);
    return 0;
}
