//graph_weighted_directed

#include<bits/stdc++.h>

using namespace std;

int main()
{
    int n;
    cout<<"Enter number of nodes:"<<endl;
    cin>>n;
    cout<<"Enter -1 to quit"<<endl;
    int i,j;

    int mat[n][n];
    for(i=0;i<n;i++)
        for(j=0;j<n;j++)
            mat[i][j]=0;

    int u=1,v=1,w;
    for(;;)
    {
        cout<<"Enter position:"<<endl;
        cin>>u>>v;
        cout<<"Enter weight:"<<endl;
        cin>>w;
        if((u<1||u>n)||(v<1||v>n))
        {
            cout<<"Out of range"<<endl;
            break;
        }
        mat[u-1][v-1]+=w;
    }

    cout<<"Matrix : "<<endl;
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
            cout<<mat[i][j]<<"\t";
            cout<<endl;
    }
    return 0;
}
