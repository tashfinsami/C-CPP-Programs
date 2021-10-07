#include<stdio.h>
#include<string.h>

int main(void)
{
    char word[][80]={"c","o","n","c","a","t","e","n","a","t","i","o","n",""},check[80];
    int i,j,s=0,indc[sizeof(word)/sizeof(word[0])-1];
    for(i=0;i<sizeof(word)/sizeof(word[0])-1;i++)
        indc[i]=0;
    printf("-- -- -- -- -- -- -- -- -- -- -- -- --\n");
    for(i=0;check[0];i++)
    {
        scanf("%s",&check);
        for(j=0;word[j][0];j++)
        {
            if(!strcmp(word[j],check)&&!indc[j])
            {
                printf("%s*\n",check); indc[j]=1; s++; break;
            }
        }
        if(s==13) { printf("You won\nThe word is concatenation\n"); break; }
        if(i==14) { printf("You failed\nThe word is concatenation\n"); break; }
    }
    return 0;
}
