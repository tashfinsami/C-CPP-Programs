#include<stdio.h>
#include<string.h>

void *strReverse(char *rev);

int main(void)
{
    char input[80];
    gets(input);
    strReverse(input);
    printf("%s",input);
    return 0;
}

void *strReverse(char *rev)
{
    int i,len=strlen(rev);
    char temp[80],*p;
    p=temp;
    for(i=len-1;i>=0;i-=1)
        *(p+len-1-i)=*(rev+i);
    *(p+len)='\0';
    for(i=0;i<len;i+=1)
        *(rev+i)=*(p+i);
    *(rev+len)='\0';
}
