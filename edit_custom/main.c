#include<stdio.h>
#include<string.h>

void custom_edit(char str1[80],char str2[80],char str3[80]);

int main(void)
{
    char inp1[80],inp2[80],inp3[80];
    gets(inp1);
    gets(inp2);
    gets(inp3);
    custom_edit(inp1,inp2,inp3);
    printf("%s",inp1);
    return 0;
}

void custom_edit(char str1[80],char str2[80],char str3[80])
{
    int i,j,k,start=0,end=0,t;
    for(i=0;str1[i];i++)
    {
        t=0;
        for(j=i,k=0;j<i+strlen(str2);j++,k++)
            if(str1[j]!=str2[k]) { t=1; break; }
        if(!t) { start=i; end=j-1; break; }
    }
    char temp[80];
    for(i=end+1,k=0;str1[i];i++,k++)
        temp[k]=str1[i];
    temp[k]='\0';
    for(i=start,k=0;str3[k];i++,k++)
        str1[i]=str3[k];
    for(i=strlen(str3)+start,k=0;temp[k];i++,k++)
        str1[i]=temp[k];
    str1[i]='\0';
}
