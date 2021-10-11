#include<stdio.h>
#include<stdlib.h>


int main(void)
{
    char send1[80]={"Assassin's Creed"},*recieve1[255];
    char send2[]={"Call of Duty"},*recieve2[255];
    FILE *fp;
    int a1=2021,a2=2022,b1,b2;
    if((fp=fopen("f_s_p_mul.txt","w"))==NULL)
    {
        printf("Error opening file(w).\n");
        exit(1);
    }

    fprintf(fp,"%s\t%s\n%d\t%d\n",send1,send2,a1,a2); // \n or , or . or anything
    fclose(fp);                                  // %d%d wrong %d %d or %d\n%d or %d\t%d right

    if((fp=fopen("f_s_p_mul.txt","r"))==NULL)
    {
        printf("Error opening file(r).\n");
        exit(1);
    }

    fscanf(fp,"%[^\t]%*c%[^\n]%*c%d%d",recieve1,recieve2,&b1,&b2); // \n or , or . or anything

    printf("%s\n%s\n%d\n%d\n",recieve1,recieve2,b1,b2);

    fclose(fp);

    return 0;
}
