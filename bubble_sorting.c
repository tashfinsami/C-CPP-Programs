#include<stdio.h>

int main(void)
{
    int item[100];
    int a,i,j,t;
    int count;

    scanf("%d",&count);
    printf("Enter numbers:\n");
    for(a=0;a<count;a++)
        scanf("%d",&item[a]);
    for(i=1;i<count;i++)
        for(j=count-1;j>=i;j--)
        {
            if(item[j-1]>item[j])
            {
                t=item[j];
                item[j]=item[j-1];
                item[j-1]=t;
            }
        }

    for(a=0;a<count;a++) printf("%d \t",item[a]);
    return 0;
}
