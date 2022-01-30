#include<iostream>
#include<queue>

using namespace std;

void print(queue<int> x);

int main(void)
{
    queue<int> data;

    int i=0;
    for(i=1;i<=3;i+=1)
        data.push(i*10);

    print(data);

    return 0;
}

void print(queue<int> x)
{
    queue<int> temp=x;

    while(!temp.empty())
    {
        cout<<temp.front()<<" ";
        temp.pop();
    }
    cout<<endl;
}
