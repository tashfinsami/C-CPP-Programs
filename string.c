#include<stdio.h>

int main(void)
{
    char text[][80]={"a","e","i","o","u"};
    int i,j;
    for(i=0;text[i][0];i++)
    {
        for(j=0;text[i][j];j++)
            printf("%c",text[i][j]);
    printf("\n");
    }
    return 0;
}
