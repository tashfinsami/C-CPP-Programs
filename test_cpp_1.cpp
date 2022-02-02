/*#include<bits/stdc++.h>

using namespace std;

void inp(int arr[],int s,int t);

int main(void)
{
    int t=0,x=0;
    cin>>t;
    int a[t][2];
    x=t;
    while(x--)
    {
        cin>>a[t-1-x][0]>>a[t-1-x][1];
        if(a[t-1-x][0]-a[t-1-x][1]<=1)
            a[t-1-x][1]=-1;
    }
    x=t;
    int l=0,h=0;
    while(x--)
    {
        if(a[t-1-x][1]==-1)
            cout<<"-1\n";
        else
        {
            if(a[t-1-x][1]%2!=0)
            {
                l=a[t-1-x][1];
                if(a[t-1-x][1]&(a[t-1-x][1]+2)==a[t-1-x][1])
                {
                    h=a[t-1-x][1]+2;
                }
                else
                    h=a[t-1-x][1]+4;
                cout<<l<<" "<<h<<endl;
                l=0;
                h=2;
                a[t-1-x][0]/=2;
                a[t-1-x][0]-=1;
                while(a[t-1-x][0]--)
                {
                    if(h==a[t-1-x][1]||h==a[t-1-x][1]+2||h==a[t-1-x][1]+4)
                        h+=1;
                    cout<<l<<" "<<h<<endl;
                    //l+=1;
                    h+=1;
                }
            }
            else
            {
                l=a[t-1-x][1];
                h=a[t-1-x][1]+1;
                cout<<l<<" "<<h<<endl;
                l=0;
                h=1;
                a[t-1-x][0]/=2;
                a[t-1-x][0]-=1;
                while(a[t-1-x][0]--)
                {
                    if(h==a[t-1-x][1]||h==a[t-1-x][1]+1)
                        h+=1;
                    cout<<l<<" "<<h<<endl;
                    //l+=1;
                    h+=1;
                }
            }
        }
    }
    return 0;
}
*/

/*#include<bits/stdc++.h>

using namespace std;

int main(void)
{
    int i=0,j=0,n=16,c=0;
    for(i=n-1;i>0;i-=1)
        for(j=i-1;j>=0;j-=1) {
            if(j!=0&&(i&j)==0)
            //c+=1
                cout<<j<<" "<<i<<" "<<(i&j)<<endl;
        }
        //cout<<c;
    return 0;
}*/

/*#include<bits/stdc++.h>

using namespace std;

int main(void)
{
    int t;
    cin>>t;
    int a[t];
    while(t--)
    {
        cin>>a[t];
        if(a[t]%7)
        {
            for(int j=0;j<=9;j+=1)
            {
                if(((a[t]/10)*10+j)%7==0)
                {
                    a[t]=((a[t]/10)*10+j);
                    break;
                }

            }
        }
    }
    t=sizeof(a)/sizeof(a[0]);
    while(t--)
    {
        cout<<a[t]<<endl;
    }
    return 0;
}
*/
#include<bits/stdc++.h>

using namespace std;

int proc(char c,int res[],char ct[]);


int main(void)
{
    char ct[2]={'a','a'};
    int res[2]={0,0};
    int t,r;
    cin>>t;
    while(t--)
    {
        getchar();
        r=proc('a',res,ct);
        cout<<r<<endl;
    }
    return 0;
}

int proc(char c,int res[],char ct[])
{
    if((c=getchar())!='\n')
    {
        if(c=='0')
            res[0]+=1;
        else
            res[1]+=1;
        if(ct[0]=='a')
            ct[0]=c;
        ct[1]=c;
        return proc('a',res,ct);
    }
    else if(res[0]+res[1]<4||!res[0]||!res[1])
    {
        //cout<<0<<endl;
        return 0;
    }
    else
    {
        int x=0;
        if(ct[0]=='0'||ct[1]=='0')
        {
            res[0]-=1;
            if(res[0]<res[1])
                x=res[0];
            else if(res[0]>res[1])
                x=res[1];
            res[0]+=1;
        }
        if(ct[0]=='1'||ct[1]=='1')
        {
            res[1]-=1;
            if(res[0]<res[1])
            {
                if(res[0]>x)
                    x=res[0];
            }
            else if(res[0]>res[1])
            {
                if(res[1]>x)
                    x=res[1];
            }
            res[1]+=1;
        }
        //if(x==-1)
           // x=0;
        //cout<<x<<endl;
        return x;
    }
}

