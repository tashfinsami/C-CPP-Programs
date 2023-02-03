#include<bits/stdc++.h>

using namespace std;

int main()
{
    int a,b;

    a=3;
    b=5;

    cout<<"a : "<<a<<endl<<"b : "<<b<<endl<<endl;

    a^=b;
    b^=a;
    a^=b;

    cout<<"a : "<<a<<endl<<"b : "<<b<<endl<<endl;

    return 0;
}
