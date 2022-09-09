
#include<bits/stdc++.h>

using namespace std;

int main()
{
    string exp;
    cin>>exp;
    cout<<endl;
    stack<char> st;
    for(int i=exp.size()-1;i>=0;i-=1)
    {
        if(exp[i]!='('&&exp[i]!='+'&&exp[i]!='-'&&exp[i]!='*'&&exp[i]!='/')
        {
            st.push(exp[i]);
        }
        else if(exp[i]=='(')
        {
            for(;st.top()!=')';)
            {
                cout<<st.top()<<" ";
                st.pop();
            }
            st.pop();
        }
        else
        {
            cout<<exp[i]<<" ";
        }
    }
    cout<<endl;
    return  0;
}
