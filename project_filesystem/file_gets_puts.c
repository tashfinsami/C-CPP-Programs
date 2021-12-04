#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main(void)
{
    char str[80],res[80];
    gets(str);
    FILE *fp;
    if((fp=fopen("f_g_p.txt","w"))==NULL)
    {
        exit(1);
    }
    str[strlen(str)]='\n';//strcat(str,"\n");
    fputs(str,fp);
    fclose(fp);

    if((fp=fopen("f_g_p.txt","r"))==NULL)
    {
        exit(1);
    }
    fgets(res,79,fp);
    if(!feof(fp))
        printf("%s",res);
    fclose(fp);

    return 0;
}
