#include<bits/stdc++.h>

using namespace std;

void dec_to_bin(int x,char bin[]);

int main()
{
    int x=11;

    cout<<x<<endl<<endl;

    char bin[50];

    dec_to_bin(x,bin);

    cout<<bin<<endl;

    return 0;
}

void dec_to_bin(int x,char bin[])
{
    stack<char> temp;

    for(;x!=0;x/=2)
        temp.push(x%2+'0');

    if(temp.empty())
        temp.push('0');

    int i;

    for(i=0;!temp.empty();temp.pop(),i++)
        bin[i]=temp.top();

    bin[i]='\0';
}
