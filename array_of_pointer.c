#include<stdio.h>

int main(void)
{
    char str[]={"Swachho"},*ap[20]/*(an array of pointers)*/;
    int i=43;

    for(i=0;str[i];i++)
        ap[i]= &str[i]; //pointing ap[i] to str[i]
    ap[i]= &str[i];

    for(i=0;*ap[i];i++)
        printf("%c",*ap[i]); //printing values of chars *ap[i] or str[i]

    //unknown printf("\n%s",ap); //printing ap as an array
    return 0;
}
