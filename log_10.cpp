#include<iostream>

#include<math.h>

#define BASE 10.0

using namespace std;

int main(void)
{
    double val=0.0;
    cin>>val;
    double i=0.0;
    while(pow(BASE,i)<=val)
        i+=0.0001;
    cout<<i;
    return 0;
}
