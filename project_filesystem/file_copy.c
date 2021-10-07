#include<stdio.h>
#include<stdlib.h>

int main(void)
{
    FILE *from,*to;
    char ch;

    if((from=fopen("file_from.txt","rb"))==NULL)
    {
        printf("Error opening file(file_from).\n");
        exit(1);
    }

    if((to=fopen("file_to.txt","wb"))==NULL)
    {
        printf("Error opening file(file_to).\n");
        exit(1);
    }

    for(;!feof(from);) //feof
    {
        ch=fgetc(from);
        if(ferror(from)) //ferror
        {
            printf("Error reading(copy) file.\n");
            exit(1);
        }
        if(!feof(from)) //feof
            fputc(ch,to);
        if(ferror(to)) //ferror
        {
            printf("Error writing(paste) file.\n");
            exit(1);
        }
    }

    if(fclose(from)==EOF)
    {
        printf("Error closing file(file_from).\n");
        exit(1);
    }

    if(fclose(to)==EOF)
    {
        printf("Error closing file(file_to).\n");
        exit(1);
    }

    //Check (file_to) file to check input.

    return 0;
}
