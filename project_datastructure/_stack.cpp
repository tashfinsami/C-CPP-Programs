#include <iostream>
#include<stack>

using namespace std;

void print(stack<int> x);

int main(void)
{
    stack<int> data;
    int i=0;

    for(i=1;i<=3;i+=1)
        data.push(i*10);

    print(data);

    return 0;
}

void print(stack<int> x)
{
    stack<int> temp=x;

    while(!temp.empty())
    {
        cout<<temp.top()<<" ";
        temp.pop();
    }
    cout<<endl;
}

