/*#include<stdio.h>
#include<string.h>

void mystrcat(char *to,char *from);

int main(void)
{
    char str[80]={"this is "};
    mystrcat(str,"a test");
    printf(str);
    return 0;
}
void mystrcat(char *to,char *from)
{
    printf("%c",*(to+12));
}*/
#include<stdio.h>

int main()
{
    int a=0,b=6,c=8;

    c-=a&&b;
    printf("%d",c);
    return 0;
}

