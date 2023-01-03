#include<bits/stdc++.h>

using namespace std;

int main()
{
    int t;
    cin>>t;
    int n,i;
    while(t--)
    {
        cin>>n;
        i=5000;
        if(n%2==0)
        {
            cout<<"YES"<<endl; -4,5,-4,5,-4,5,-4
            while(n--)
            {
                cout<<i<<" ";
                i*=-1;
            }
        }
        else if(n==5)
        {
            cout<<"YES"<<endl;
            cout<<"1 -2 1 -2 1";
        }
        else
            cout<<"NO";
        cout<<endl;
    }
    return 0;
}
