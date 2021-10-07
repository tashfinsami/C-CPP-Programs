#include<stdio.h>
#include<stdlib.h>


int main(void)
{
    char send[]={"Assassin's Creed"},recieve[80];
    int i;
    FILE *fp;

    if((fp=fopen("f_s_p.txt","w"))==NULL)
    {
        printf("Error opening file(w).\n");
        exit(1);
    }

    fprintf(fp,"%s \n//words in printf",send);

    fclose(fp);

    if((fp=fopen("f_s_p.txt","r"))==NULL)
    {
        printf("Error opening file(r).\n");
        exit(1);
    }

    fscanf(fp,"%[^\n]s",&recieve);

    fclose(fp);

    printf("%s",recieve);

    return 0;
}
