#include<bits/stdc++.h>

using namespace std;

void swp(int *a,int *b);

int main()
{
    int arr[9]={-1,40,30,50,22,60,55,77,55},n=8;
    int heap[9];
    heap[0]=-1;
    int i,j,par;
    for(i=1;i<=n;i++)
    {
        heap[i]=arr[i];
        par=i/2;
        j=i;
        for(;par>=1;)
        {
            if(heap[j]>heap[par])
            {
                swp(&heap[j],&heap[par]);
                j=par;
                par=par/2;
            }
            else
                break;
        }
    }

    cout<<"Sequential representation of heap tree : "<<endl<<endl;
    for(i=1;i<=n;i++)
        cout<<i<<"\t"<<heap[i]<<endl<<endl;

    //heap deletion

    int p=3,del=heap[p];
    heap[p]=heap[n];
    n=n-1;

    int x;
    par=p;
    for(;par<n;)
    {
        j=par*2;
        if(heap[j]>heap[j+1])
            x=j;
        else
            x=j+1;

        if(heap[par]<heap[x])
            swp(&heap[par],&heap[x]);
        else
            break;

        par=x;
    }

    cout<<"Deleted item : "<<del<<endl<<endl;

    cout<<"Sequential representation of heap tree after deletion : "<<endl<<endl;
    for(i=1;i<=n;i++)
        cout<<i<<"\t"<<heap[i]<<endl<<endl;

    return 0;
}

void swp(int *a,int *b)
{
    int t=*a;
    *a=*b;
    *b=t;
}
