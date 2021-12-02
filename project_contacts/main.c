#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void fun1(char a[50],char b[50],FILE *fs)
{
    printf("Enter name : ");
    scanf("%s",a);
    printf("Enter phone number : ");
    scanf("%s",b);
    printf("\n");
    if((fs=fopen("con_list.txt","a"))==NULL)
    {
        printf("Error opening file(a).\n");
        exit(1);
    }
    fprintf(fs,"%s\t%s\n",a,b);
    fclose(fs);
    printf("\nSaved\n\n");
}

void fun2(char a[50][105],char b[50][105],int x)
{
    char check[50];
    printf("Enter name : ");
    scanf("%s",&check);
    printf("\n");
    int i=0,fl=0;
    for(i=0;i<x;i+=1)
        if(!strcmp(check,a[i]))
        {
            printf("%s\t%s\n",a[i],b[i]);
            fl=0;
        }
    if(!fl)
    printf("No names matched\n");
    printf("\n");
}

void fun3(char a[50][105],char b[50][105],int x)
{
    char check[50];
    printf("Enter number : ");
    scanf("%s",&check);
    printf("\n");
    int i=0,fl=0;
    for(i=0;i<x;i+=1)
        if(!strcmp(check,b[i]))
        {
            printf("%s\t%s\n",a[i],b[i]);
            fl=1;
        }
    if(!fl)
        printf("No numbers matched\n");
    printf("\n");
}

void fun4(char c[50][105],char d[50][105],int *x,FILE *fs)
{
    int i=0,end=0;
    if((fs=fopen("con_list.txt","r"))==NULL)
        {
            printf("Error opening file(r).\n");
            exit(1);
        }
    for(i=0;;i+=1)
    {
        end=fscanf(fs,"%[^\t]%*c%[^\n]%*c",c[i],d[i]);
        if(end==EOF)
            break;
        *x+=1;
    }
}

void fun4_1(char a[50][105],char b[50][105],int x)
{
    int i=0;
    for(i=0;i<x;i+=1)
        printf("%s\t%s\n",a[i],b[i]);
    if(!x)
        printf("No contacts are saved\n");
    printf("\n");
}

void fun5(FILE *fs)
{
    if((fs=fopen("con_list.txt","w"))==NULL)
        {
            printf("Error opening file(w).\n");
            exit(1);
        }
    fclose(fs);
    printf("\nReset\n\n");
}

int main(void)
{
    int n=0,cou1=0,i=0;
    char nam[50],num[50],loa1[50][105],loa2[50][105];
    FILE *fp;
    for(;;)
    {
        printf("1. Save a contact\n2. Find by names\n3. Find by numbers\n4. Show all contacts\n5. Reset\n6. Quit\n\n");
        printf("Enter command : ");
        scanf("%d",&n);
        printf("\n");
        switch(n)
        {
            case 1:
            {
                fun1(nam,num,fp);
                break;
            }
            case 2:
            {
                cou1=0;
                fun4(loa1,loa2,&cou1,fp);
                fun2(loa1,loa2,cou1);
                break;
            }
            case 3:
            {
                cou1=0;
                fun4(loa1,loa2,&cou1,fp);
                fun3(loa1,loa2,cou1);
                break;
            }
            case 4:
            {
                cou1=0;
                fun4(loa1,loa2,&cou1,fp);
                fun4_1(loa1,loa2,cou1);
                break;
            }
            case 5:
            {
                fun5(fp);
                break;
            }
            case 6:
            {
                exit(0);
                break;
            }
            default:
            {
                printf("\nEnter right command\n\n");
                break;
            }
        }

    }
    return 0;
}
