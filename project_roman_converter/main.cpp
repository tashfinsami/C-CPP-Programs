#include<bits/stdc++.h>

using namespace std;

int main(void) {
    int a[7]={1,5,10,50,100,500,1000};

    char s[20],t[7]={'I','V','X','L','C','D','M'};

    cin>>s;

    int b[strlen(s)],i,j;

    for(i=0;i<strlen(s);i+=1)
        for(j=0;j<7;j+=1)
        {
            if(s[i]==t[j])
            {
                b[i]=a[j];
                break;
            }
            if(j==6&&s[i]!=t[j])
            {
                cout<<"Invalid Number";
                exit(0);
            }
        }

    int cn=b[0];

    for(i=1;i<strlen(s);i+=1)
    {
        if(b[i]==b[i-1]||b[i]<b[i-1])
        {
            cn+=b[i];
        }
        else if(b[i]>b[i-1])
        {
            if(i-2>=0)
            {
                if(b[i]>b[i-1]&&b[i-1]>b[i-2])
                {
                    cout<<"Invalid Number";
                    exit(0);
                }
            }
            cn-=b[i-1];
            cn+=b[i]-b[i-1];
        }
    }

    cout<<cn;

    return 0;
}
