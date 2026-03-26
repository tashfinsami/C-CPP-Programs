#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int i=0,*p;
    FILE *fp;
    if((fp=fopen("record.txt","w"))==NULL)
    {
        printf("Error-opening.\n");
        exit(1);
    }
    p=&i;
    if(fputc(*p,fp)==EOF)
    {
        printf("Error-writing.");
        exit(1);
    }
    fclose(fp);
    printf("Finished successfully.\n");
    return 0;
}
