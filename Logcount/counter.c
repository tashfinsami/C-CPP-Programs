#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int res=0,*r;
    FILE *fp;
    if((fp=fopen("record.txt","r"))==NULL)
    {
        printf("Error-opening(1).\n");
        exit(1);
    }
    res=fgetc(fp);
    if(res==EOF)
    {
        printf("Error-reading.");
        exit(1);
    }
    fclose(fp);
    res+=1;
    if((fp=fopen("record.txt","r+"))==NULL)
    {
        printf("Error-opening(2).\n");
        exit(1);
    }
    r=&res;
    if(fputc(*r,fp)==EOF)
    {
        printf("Error-writing.");
        exit(1);
    }
    fclose(fp);
    //printf("Finished successfully.\n");
    return 0;
}

