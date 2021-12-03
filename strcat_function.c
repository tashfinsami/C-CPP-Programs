#include<stdio.h>

void strcat_function(char *p,char *q);

int main(void)
{
    char s1[80],s2[80];
    gets(s1);
    gets(s2);
    strcat_function(s1,s2);
    printf("%s",s1);
    return 0;
}

void strcat_function(char *p,char *q)
{
    int s=0;
    for(;;p+=1)
    {
        if(*p=='\0')
        {
            for(;*q!='\0';p+=1,q+=1)
                *p=*q;
            *p='\0';
            s=1;
        }
        if(s)
            break;
    }
}
