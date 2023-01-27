#include<bits/stdc++.h>

using namespace std;

int main()
{
    int t;
    cin>>t;
    map<string,int> id;
    string s;
    while(t--)
    {
        cin>>s;
        id[s]++;
        if(id[s]==1)
            cout<<"OK"<<endl;
        else
            cout<<s<<id[s]-1<<endl;
    }
    return 0;
}

