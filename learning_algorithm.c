#include<stdio.h>

void guess(int x,int y,int z);

char val[5];

int main(void)
{
    int a=0,b=0,c=0,n;
    printf("How many numbers : "); scanf("%d",&n);
    int i,j,l,cou[13];
    for(i=0;i<13;i++) cou[i]=0;
    for(i=1,l=0;i<=n;i++)
    {
        scanf("%d%d%d",&a,&b,&c);
        guess(a,b,c);
        int x=0;
        for(j=0;j<13;j++)
        {
            if(atoi(val)==cou[j]) { printf("Same pattern : %d\n",cou[j]); x=1; break; }
        }
        if(!x) {
        cou[l]=atoi(val); l++;
        printf("New pattern : %d\n",atoi(val)); }
    }
    return 0;
}
void guess(int x,int y,int z)
{
    if(x!=y&&y!=z) {
        if(x>y&&x>z){val[0]=1; if(y>z) {val[1]='2'; val[2]='3';} else {val[1]='3'; val[2]='2';}}
        else if(y>x&&y>z){val[1]='1'; if(x>z) {val[0]='2'; val[2]='3';} else {val[0]='3'; val[2]='2';}}
        else if(z>x&&z>y){val[2]='1'; if(x>y) {val[0]='2'; val[1]='3';} else {val[0]='3'; val[1]='2';}}}
    else if(x==y&&y==z) {val[0]=val[1]=val[2]='1';}
    else if(x==y&&y!=z) {if(y>z){val[0]=val[1]='1'; val[2]='2';} else {val[0]=val[1]='2'; val[2]='1';}}
    else if(y==z&&z!=x) {if(z>x){val[1]=val[2]='1'; val[0]='2';} else {val[1]=val[2]='2'; val[0]='1';}}
    else if(z==x&&x!=y) {if(x>y){val[2]=val[0]='1'; val[1]='2';} else{val[2]=val[0]='2'; val[1]='1';}}
}

