#include<stdio.h>

int main(void)
{
    int arr[10]={99,199,299,399,499,599,699,799,899,999};
    int str=0,end=0,res=0,n=999,found=0;
    for(str=0,end=9;str<=end;)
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
                end=res-1;
            else if(n>arr[res])
                str=res+1;
        }
    }
    if(str>end)
        printf("!!!\n");
    return 0;
}

