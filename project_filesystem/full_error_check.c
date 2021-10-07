#include<stdio.h>
#include<stdlib.h>

int main(void)
{
    FILE *fp;
    char ch;

    if((fp=fopen("f_e_c.txt","r"))==NULL)
    {
        printf("Error opening file.\n");
        exit(1);
    }

    for(;!feof(fp);) //feof
    {
        ch=fgetc(fp);
        if(ferror(fp)) //ferror
        {
            printf("Error reading file.\n");
            exit(1);
        }
        putchar(ch);
    }

    if(fclose(fp)==EOF)
    {
        printf("Error closing file.\n");
        exit(1);
    }

    return 0;
}
