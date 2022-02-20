// n-queens problem
// 0 -> unused position
//-1 -> queen's current position
//-2 -> queen's previous position
// 1,2,3,... -> queen's attacking position
#include<bits/stdc++.h>

using namespace std;

int main(void)
{
    int i,j,n=4; //n>=4
    int a[n][n];
    for(i=0;i<n;i+=1) //Initialize
        for(j=0;j<n;j+=1)
            a[i][j]=0; //Initialize

    int c,k,l; //Main
    for(i=0;i<n;i+=1)
    {
        c=0;
        for(j=0;j<n;j+=1)
        {
            if(a[i][j]==0)
            {
                a[i][j]=-1;
                c=1;
                for(k=i+1;k<n;k+=1) // Mark
                {
                    a[k][j]+=1;
                }
                for(k=i+1,l=j+1;k<n&&l<n;k+=1,l+=1)
                {
                    a[k][l]+=1;
                }
                for(k=i+1,l=j-1;k<n&&l>=0;k+=1,l-=1)
                {
                    a[k][l]+=1;
                } //Mark

                break;
            }
        }

        if(a[0][n-1]==-1&&i==n-1&&c==0) //Exit program
        {
            cout<<"Not possible"<<endl;
            exit(0);
        } //Exit program

        if(c==0) //Backtrack
        {
            i-=1;
            while(i>=0)
            {
                for(j=0;j<n&&a[i][j]!=0;j+=1)
                {
                    if(a[i][j]==-1) //Reset
                    {
                        a[i][j]=-2;
                        for(k=i+1;k<n;k+=1)
                        {
                            a[k][j]-=1;
                        }
                        for(k=i+1,l=j+1;k<n&&l<n;k+=1,l+=1)
                        {
                            a[k][l]-=1;
                        }
                        for(k=i+1,l=j-1;k<n&&l>=0;k+=1,l-=1)
                        {
                            a[k][l]-=1;
                        }
                    }

                }//Reset

                if(a[i][j]==0)
                {
                    for(k=i+1;k<n;k+=1) //Correct (-1)
                    {
                        for(l=0;l<n;l+=1)
                        {
                            if(a[k][l]==-2)
                                a[k][l]=0;
                        }
                    } //Correct (-1)

                    break;
                }

                i-=1;
            }

                i-=1;
         } //Backtrack
    } //Main


    /*for(i=0;i<n;i+=1)
    {
        for(j=0;j<n;j+=1)
            cout<<a[i][j]<<"  ";
        cout<<endl;
    }*/


    for(i=0;i<n;i+=1)
    {
        for(j=0;j<n;j+=1)
        {
            if(a[i][j]==-1)
                cout<<"Q ";
            else
                cout<<"- ";
        }
        cout<<endl;
    }

    return 0;
}

