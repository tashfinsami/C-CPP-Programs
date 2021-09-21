#include<stdio.h>

int main(void)
{
    int arr[10]={99,199,299,399,499,599,699,799,899,999};
    int str=0,end=0,res=0,n=999,found=0;
    for(str=0,end=9;end-str>1;)
    {
        res=(str+end)/2;
        if(arr[res]==n)
        {
            found=arr[res];
            printf("%d\n",found);
            break;
        }
        else
        {
            if(n<arr[res])
                end=res;
            else if(n>arr[res])
                str=res;
        }
    }
    if(end-str==1&&n==arr[0])
        printf("%d\n",found=arr[0]);
    else if(end-str==1&&n==arr[9])
        printf("%d\n",found=arr[9]);
    if(end-str==1&&n!=arr[0]&&n!=arr[9])
        printf("!!!\n");
    return 0;
}

