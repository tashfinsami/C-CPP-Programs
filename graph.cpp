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

    for(i=0;i<n;i++)
    {
        cout<<(char)('A'+i);
        for(j=0;j<15;j++)
            cout<<" ";
    }
    cout<<endl;
    int sp,ed;
    int str,end;
    for(i=0;i<n;i++)
        for(j=0;j<n;j++)
        {

            if(mat[i][j]==1)
            {
                if(j<i)
                {
                    str=j+1;
                    end=i+1;
                }
                else
                {
                    str=i+1;
                    end=j+1;
                }

                for(sp=0;sp<(str-1)*15;sp++)
                    cout<<" ";

                if(j<i)
                    cout<<"<";

                for(ed=0;ed<(end-str)*15;ed++)
                    cout<<"-";

                if(j>=i)
                    cout<<">";
            }
            cout<<endl;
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
