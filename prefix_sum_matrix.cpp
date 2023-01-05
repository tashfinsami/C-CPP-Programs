#include<bits/stdc++.h>

using namespace std;

int main()
{
    int n;
    cin>>n;
    int mat[n][n],i,j;
    for(i=0;i<n;i++)
        for(j=0;j<n;j++)
            mat[i][j]=1;
    for(i=0;i<n;i++)
        for(j=0;j<n;j++)
        {
            if(i!=0)
                mat[i][j]+=mat[i-1][j];
            if(j!=0)
                mat[i][j]+=mat[i][j-1];
            if(i!=0&&j!=0)
                mat[i][j]-=mat[i-1][j-1];
        }
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
            cout<<mat[i][j]<<"  ";
        cout<<endl;
    }


    int x,y,a,b;
    cin>>x>>y>>a>>b;
    x-=1;
    y-=1;
    a-=1;
    b-=1;
    int sum=0;
    sum=mat[a][b];
    if(x!=0)
        sum-=mat[x-1][b];
    if(y!=0)
        sum-=mat[a][y-1];
    if(x!=0&&y!=0)
        sum+=mat[x-1][y-1];
    cout<<"Sum = "<<sum<<endl;
    return 0;
}
