#include<bits/stdc++.h>

using namespace std;

int main()
{
    int n=5;

    int arr[n-1]={1,3,4,5};

    int i,val=0;

    for(i=0;i<n-1;i+=1)
        val^=arr[i];

    for(i=1;i<=n;i+=1)
        val^=i;

    cout<<"Lost num : "<<val<<endl;

    return 0;
}
