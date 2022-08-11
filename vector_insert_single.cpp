#include<bits/stdc++.h>

using namespace std;

int main()
{
    vector<int> vec={1,2,3,4,5};

    vector<int>::iterator t=(vec.end()-1); //extra 1 for new element before/after location

    vec.insert(t,100);

    for(auto i=vec.begin();i<vec.end();i++)
    {
        cout<<*i<<" ";
    }
    return 0;
}
