#include<bits/stdc++.h>

using namespace std;

int main()
{
    char a[50];
    cin>>a;
    stack<char> st;
    st.push('(');


    int i;
    for(i=0;i<strlen(a);i++)
    {
        st.push(a[i]);
    }


    stack<char> temp;
    temp.push('(');
    char x[3];
    cout<<"\n\n\n";
    for(;st.top()!='(';)
    {
        if(st.top()>='A'&&st.top()<='Z')
        {
            temp.push(st.top());
            st.pop();
        }
        else
        {
            x[0]=st.top(); st.pop();
            x[1]=st.top(); st.pop();
            x[2]=st.top(); st.pop();
            if((x[1]>='A'&&x[1]<='Z')&&(x[2]>='A'&&x[2]<='Z'))
            {
                temp.push(x[1]);    temp.push(x[2]);    temp.push(x[0]);    //C(2) D(1) +(0)
            }
            else
            {
                st.push(x[2]);  st.push(x[1]);
                cout<<x[0];
            }
        }
    }


    for(;temp.top()!='(';temp.pop())
    {
        cout<<temp.top();
    }
    cout<<"\n\n\n";


    return 0;
}
