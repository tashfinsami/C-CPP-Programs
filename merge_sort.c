#include<stdio.h>

void mergesort(int arr[],int l,int r);

void merge(int arr[],int l,int m,int r);

int main(void)
{
    int n;
    int s[]={99,90,80,70,100,50,40,30,20,110},i;
    /*for(i=0;i<n;i+=1)
        scanf("%d",&s[i]);*/
    for(i=0;i<10;i+=1)
        printf("%d ",s[i]);
    printf("\n-------------------------------\n");
    mergesort(s,0,9);
    for(i=0;i<10;i+=1)
        printf("%d ",s[i]);
    printf("\n-------------------------------\n");
    return 0;
}

void mergesort(int arr[],int l,int r)
{
    if(l<r)
    {
        int m=l+(r-l)/2;
        mergesort(arr,l,m);
        mergesort(arr,m+1,r);
        merge(arr,l,m,r);
    }
}

void merge(int arr[],int l,int m,int r)
{
    int i,j,k;
    int n1=m-l+1,n2=r-m;
    int L[n1],R[n2];
    for(i=0;i<n1;i+=1)
        L[i]=arr[l+i];
    for(j=0;j<n1;j+=1)
        R[j]=arr[m+1+j];
    for(i=0,j=0,k=l;i<n1&&j<n2;)
    {
        if(L[i]<=R[j])
        {
            arr[k]=L[i];
            i+=1;
        }
        else
        {
            arr[k]=R[j];
            j+=1;
        }
        k+=1;
    }
    for(;i<n1;i+=1,k+=1)
        arr[k]=L[i];
    for(;j<n2;j+=1,k+=1)
        arr[k]=R[j];
    /*for(i=0;i<n1;i+=1)
        printf("%2d//",L[i]);
    printf("\n");
    for(j=0;j<n2;j+=1)
        printf("%2d//",R[j]);
    printf("....\n");*/
    for(i=0;i<10;i+=1)
        printf("%d ",arr[i]);
    printf("\n-------------------------------\n");
}

