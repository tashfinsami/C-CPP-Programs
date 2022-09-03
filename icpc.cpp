#include<bits/stdc++.h>

using namespace std;

int main()
{
    int t;
    cin>>t;
    int l,w;
    double x,low,d;
    while(l-d>d)
    {
        cin>>l>>w;
        d=l/2;
        x=0.0;
        low=l+w+10;
        while(d!=l&&l!=0&&w!=0)
        {
            if(pow(d,2)-pow(l-d,2)>0.0)
            {
                x=sqrt(pow(d,2)-pow(l-d,2));
                if(2*d+w-x<low)
                {
                    low=2*d+w-x;
                }
                //cout<<setprecision(4)<<fixed<<2*d+w-x<<endl;
            }
            d+=1;
        }
        cout<<setprecision(4)<<fixed<<low<<endl;
    }
    return 0;
}
