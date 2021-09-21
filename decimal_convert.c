#include<stdio.h>
#include<math.h>
#include<string.h>

int main(void)
{
    char str[80];
    gets(str);
    int len=strlen(str),pri,i;
    for(i=0;;i+=1)
        if(str[i]=='1')
        {
            pri=i;
            break;
        }
    char num[80];
    int j,s=0;
    for(i=len-1,j=0;i>=pri;i-=1,j+=1)
        if(str[i]=='1')
            s=s+pow(2,j);
    printf("%d",s);
    return 0;
}
