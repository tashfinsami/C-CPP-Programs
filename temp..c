#include<stdio.h>

int main(void)
{
    char val[5];
    int a,b,c;
    scanf("%d%d%d",&a,&b,&c);
    if(a>b&&a>c&&b!=c){val[0]=1; if(b>c) {val[1]='2'; val[2]='3';} else {val[1]='3'; val[2]='2';}}
    else if(b>a&&b>c&&a!=c){val[1]='1'; if(a>c) {val[0]='2'; val[2]='3';} else {val[0]='3'; val[2]='2';}}
    else if(c>a&&c>b&&a!=b){val[2]='1'; if(a>b) {val[0]='2'; val[1]='3';} else {val[0]='3'; val[1]='2';}}
    else if(a==b&&b==c) {val[0]=val[1]=val[2]='1';}
    else if(a==b&&b!=c) {if(b>c){val[0]=val[1]='1'; val[2]='2';} else {val[0]=val[1]='2'; val[2]='1';}}
    else if(b==c&&c!=a) {if(c>a){val[1]=val[2]='1'; val[0]='2';} else {val[1]=val[2]='2'; val[0]='1';}}
    else if(c==a&&a!=b) {if(a>b){val[2]=val[0]='1'; val[1]='2';} else{val[2]=val[0]='2'; val[1]='1';}}
    printf("%d",atoi(val));
    return 0;
}
