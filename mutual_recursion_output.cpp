#include<bits/stdc++.h>

using namespace std;

void mrc(int n);

int main()
{
    int x=3;

    mrc(x);

    return 0;
}

void mrc(int n)
{
    if(n==0)
        return;

    mrc(n-1);
    //cout<<n<<" ";
    mrc(n-1);
    cout<<n<<" ";
    mrc(n-1);

}

