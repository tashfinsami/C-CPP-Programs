#include<stdio.h>

int main(void)
{
    union student {
        char name[10][50];
        int roll[10];
    }var;
    printf("Name-Roll:\n");
    int i;
    for(i=0;i<10;i+=1)
        scanf("%s%d",var.name[i],&var.roll[i]);
    printf("\n\n");
    for(i=0;i<10;i+=1)
        printf("%s-%d\n",var.name[i],var.roll[i]);
    return 0;
}


