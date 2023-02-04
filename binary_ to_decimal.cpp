#include<bits/stdc++.h>

using namespace std;

int bin_to_dec(char arr[]);

int main()
{
    char arr[50]={"10001"};

    cout<<arr<<endl<<endl;

    int x=bin_to_dec(arr);

    cout<<x<<endl;
}

int bin_to_dec(char arr[])
{
    int i,n=strlen(arr),dec=0;

    for(i=n-1;i>=0;i-=1)
        dec+=pow(2,n-1-i)*(arr[i]-'0');

    return dec;
}
