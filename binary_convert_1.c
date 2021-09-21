#include<stdio.h>
#include<math.h>

int main(void)
{
    int i,n,s=0;
    scanf("%d",&n);
    for(i=0;;i+=1)
        if(pow(2,i)>n)
        {
            s=i-1;
            break;
        }
    int res=n-pow(2,s),j;
    char str[s+10];
    str[0]='1';
    for(i=s-1,j=1;i>=0;i-=1)
    {
        if(pow(2,i)<=res)
        {
            str[j]='1';
            j+=1;
            res=res-pow(2,i);
        }

        else //(pow(2,i)>res)
        {
            str[j]='0';
            j+=1;
        }
    }
    str[s+1]='\0';
    printf("%s",str);
    return 0;
}

