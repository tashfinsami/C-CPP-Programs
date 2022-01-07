#include<bits/stdc++.h>

using namespace std;

void q_sort(int a[][2],int l,int h);

int par(int a[][2],int l,int h);

void swa(int *a1,int *b1,int *a2,int *b2);

int main(void)
{
    int s=0,n=0,i=0,j=0;
    cin>>s>>n;

    int a[n][2];
    for(i=0;i<n;i+=1)
        cin>>a[i][0]>>a[i][1];

    q_sort(a,0,n-1);

    for(i=0;i<n;i+=1)
    {
        if(s>a[i][0])
            s+=a[i][1];
        else
        {
            cout<<"NO";
            return 0;
        }
    }
    cout<<"YES";

    return 0;
}

void q_sort(int a[][2],int l,int h)
{
    if(l<h)
    {
        int rn=par(a,l,h);
        q_sort(a,l,rn-1);
        q_sort(a,rn+1,h);
    }
}

int par(int a[][2],int l,int h)
{
    int pv1=a[h][0];
    int i=l;
    int j=0;
    for(j=l;j<h;j+=1)
    {
        if(a[j][0]<pv1)
        {
            swa(&a[j][0],&a[i][0],&a[j][1],&a[i][1]);
            i+=1;
        }
    }
    swa(&a[h][0],&a[i][0],&a[h][1],&a[i][1]);
    return i;
}

void swa(int *a1,int *b1,int *a2,int *b2)
{
    int t=0,t2=0;
    t=*a1;
    *a1=*b1;
    *b1=t;

    t=*a2;
    *a2=*b2;
    *b2=t;
}
