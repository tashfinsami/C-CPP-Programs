#include<bits/stdc++.h>

using namespace std;

int main()
{
    vector<int> a;
    vector<int> :: iterator i;
    int n;
    for(i=a.begin(),n=1;n<=19;i++,n++)
    {
        a.push_back(n);
    }
    for(i=a.begin();i<a.end();i++)
    {
        cout<<*i<<"\t";
        if(*i%10==6)
        {
            a.erase(i,i+5); //6+5=10
            i--;
        }
    }
    /*for(i=a.begin();i<a.end();i++)
    {
        cout<<*i<<"\t";
        if(*i%10==5)
        {
            cout<<endl<<endl;
        }
    }*/
    return 0;


}
