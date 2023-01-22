#include<bits/stdc++.h>

using namespace std;

int n;

void sq_mat(int temp[50][50],int mat[50][50],int res[50][50]);
void cpy(int temp[50][50],int res[50][50]);
void sum(int b[50][50],int temp[50][50]);

int main()
{
    cout<<"Enter number of nodes:"<<endl;
    cin>>n;
    cout<<"Enter -1 to quit"<<endl;
    int i,j;

    int mat[n][n];
    for(i=0;i<n;i++)
        for(j=0;j<n;j++)
            mat[i][j]=0;

    int u=1,v=1;
    for(;;)
    {
        cout<<"Enter source and sink:"<<endl;
        cin>>u>>v;
        if((u<1||u>n)||(v<1||v>n))
        {
            cout<<"Out of range"<<endl;
            break;
        }
        mat[u-1][v-1]+=1;
    }
    cout<<"Adjacency matrix : "<<endl;
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
            cout<<mat[i][j]<<"\t";
            cout<<endl;
    }

    int b[n][n],temp[n][n];
    for(i=0;i<n;i++)
        for(j=0;j<n;j++)
            b[i][j]=temp[i][j]=mat[i][j];

    int res[n][n],k;
    for(k=2;k<=n;k++)
    {
        sq_mat(temp,mat,res);
        cpy(temp,res);
        sum(b,temp);
    }

    int path_mat[n][n];
    for(i=0;i<n;i++)
        for(j=0;j<n;j++)
        {
            if(b[i][j]!=0)
                path_mat[i][j]=1;
            else
                path_mat[i][j]=b[i][j];
        }
    cout<<"Path matrix : "<<endl;
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
            cout<<path_mat[i][j]<<"\t";
            cout<<endl;
    }
    return 0;
}
void sq_mat(int temp[50][50],int mat[50][50],int res[50][50])
{
    int i,j,k;
    for(i=0;i<n;i++)
        for(j=0;j<n;j++)
        {
            res[i][j]=0;
            for(k=0;k<n;k++) //n*n & n*n
                res[i][j]+=temp[i][k]*mat[k][j];
        }
}
void cpy(int temp[50][50],int res[50][50])
{
    int i,j;
    for(i=0;i<n;i++)
        for(j=0;j<n;j++)
            temp[i][j]=res[i][j];
}
void sum(int b[50][50],int temp[50][50])
{
    int i,j;
    for(i=0;i<n;i++)
        for(j=0;j<n;j++)
            b[i][j]+=temp[i][j];
}
