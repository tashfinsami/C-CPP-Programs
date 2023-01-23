#include<bits/stdc++.h>

using namespace std;

int main()
{
    int tree[15]={0,0,0,0,0,0,0,0,0,0,0,0,0,0,0};

    tree[1]=1;
    tree[2]=12;
    tree[3]=9;
    tree[4]=5;
    tree[5]=6;

    tree[6]=-1;
    tree[7]=-1;
    tree[8]=-1;
    tree[9]=-1;
    tree[10]=-1;
    tree[11]=-1;

    int next=1;
    stack<int> st;
    for(;;)
    {
        cout<<tree[next]<<" ";
        if(tree[2*next]==-1)
        {
            if(tree[2*next+1]!=-1)
                st.push(2*next+1);

            if(st.empty())
                break;
            else
            {
                next=st.top();
                st.pop();
            }
        }
        else
        {
            if(tree[2*next+1]!=-1)
                st.push(2*next+1);

            next=2*next;
        }
    }
    return 0;
}
