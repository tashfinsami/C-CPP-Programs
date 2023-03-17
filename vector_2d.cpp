#include<bits/stdc++.h>

using namespace std;

int main()
{
    vector<vector<int>> a;

    int i,j,x;

    for(i=0;i<2;i++)
    {
        vector<int> b;
        for(j=0;j<2;j++)
        {
            cin>>x;
            b.push_back(x);

        }
        a.push_back(b);
    }

    for(i=0;i<2;i++)
        for(j=0;j<2;j++)
            a[i][j]*=10;

    for(vector<int>b:a)
    {
        for(int i:b)
            cout<<i<<" ";
        cout<<endl;
    }

    return 0;
}
