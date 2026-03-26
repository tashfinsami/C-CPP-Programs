#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int res=0,*r;
    FILE *fp;
    if((fp=fopen("record.txt","r"))==NULL)
    {
        printf("Error-opening.\n");
        exit(1);
    }
    res=fgetc(fp);
    if(res==EOF)
    {
        printf("Error-reading.");
        exit(1);
    }
    fclose(fp);
    printf("Logged in %d times.\n\n",res);
    printf("Finished successfully.\n");
    return 0;
}


