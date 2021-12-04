#include<stdio.h>

#define R 3

int main(void)
{
    struct date {
        int bir[R][3];
    };
    struct student_record {
        char name[R][50];
        float mark[R];
        struct date var_d[R];
    };
    struct student_record var_s[R];


    printf("Enter names : \n");
    int i=0,j=0;
    for(i=0;i<R;i+=1)
        scanf("%s",var_s[i].name[i]);
    printf("Enter DOBs : (dd,mm,yyyy) \n");
    for(i=0;i<R;i+=1) {
        for(j=0;j<3;j+=1)
            scanf("%d",&var_s[i].var_d[i].bir[i][j]);
        printf("\n"); }
    printf("Enter total marks : \n");
    for(i=0;i<R;i+=1)
        scanf("%f",&var_s[i].mark[i]);


    /* var_temp;
    for(i=0;i<R;i+=1)
        for(j=R-1;j>i;j-=1)
            if((char)var_s[j].mark[j]>var_s[j-1].mark[j-1])
            {
                var_temp=var_s[j-1];
                var_s[j-1]=var_s[j];
                var_s[j]=var_temp;
            }*/

    for(i=0;i<R;i+=1)
    {
        printf("%s\t",var_s[i].name[i]);
        for(j=0;j<3;j+=1)
            printf("%.4d ",var_s[i].var_d[i].bir[i][j]);
        printf("\t");
        printf("%.2f",var_s[i].mark[i]);
        printf("\n");
    }

    return 0;
}
