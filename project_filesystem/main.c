#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int arr[5]={10,20,30,40,50},dis[5]={0,0,0,0,0},*p,i;
    FILE *fp;
    ////////// write
    if((fp=fopen("userfile","w"))==NULL)
    {
        printf("Error opening file.\n");
        exit(1);
    }
    p=&arr[0];
    if(fputc(*p,fp)==EOF)
    {
        printf("Error writing file(w).\n");
        exit(1);
    }
    fclose(fp);
    ////////// append
    if((fp=fopen("userfile","a"))==NULL)
    {
        printf("Error opening file.\n");
        exit(1);
    }
    for(p=arr+1;p<=arr+4-1;p+=1)
    {
        *p+=5;
        if(fputc(*p,fp)==EOF)
        {
            printf("Error writing file(a).\n");
            exit(1);
        }
    }
    fclose(fp);
    ////////// read+
    if((fp=fopen("userfile","r+"))==NULL)
    {
        printf("Error opening file.\n");
        exit(1);
    }
    for(p=arr,i=0;i<5;i+=1)
    {
        *(p+i)+=100;
        if(fputc(*(p+i),fp)==EOF)
        {
            printf("Error writing file(r+).\n");
            exit(1);
        }
    }
    fclose(fp);
    //////////
    ////////// read
    if((fp=fopen("userfile","r"))==NULL)
    {
        printf("Error opening file.\n");
        exit(1);
    }
    for(i=0;i<5;i+=1)
    {
        dis[i]=fgetc(fp);
        if(dis[i]==EOF)
        {
            printf("Error reading file(%d)(r).\n",i+1);
            exit(1);
        }
    }
    fclose(fp);
    //////////
    for(i=0;i<5;i+=1)
        printf("%d ",dis[i]);
    return 0;
}
