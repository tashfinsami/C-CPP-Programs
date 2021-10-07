#include<stdio.h>
#include<stdlib.h>

int main(void)
{
    int arr[]={10,20,30,40,50},i,*ip,count=0,fifa[3201],s;
    char str[80]={"Hello world."},*cp,ch;
    FILE *fp;
    /*if((fp=fopen("testfile.txt","w"))==NULL)
    {
        printf("Error opening.\n");
        exit(1);
    }
    for(cp=str;*cp;cp++)
    {
        if(fputc(*cp,fp)==EOF)
        {
            printf("Error writing.\n");
            exit(1);
        }
    }
    fclose(fp);

    if((fp=fopen("testfile.txt","a"))==NULL)
    {
        printf("Error opening.\n");
        exit(1);
    }
    for(ip=arr;ip<=arr+5-1;ip++)
    {
        if(fputc(*ip,fp)==EOF)
        {
            printf("Error adding.\n");
            exit(1);
        }
    }
    fclose(fp);*/

    if((fp=fopen("fifa.txt","r"))==NULL)
    {
        printf("Error reading.\n");
        exit(1);
    }
    for(;;)
    {
        i=getc(fp);
        if(i==EOF)
            break;
        count+=1;
        fifa[count-1]=count;
        printf("%d ",i);
    }
    fclose(fp);
    for(i=0;i<3201;i+=1)
        printf("%d",fifa[i]);
    return 0;
}
