
#include <bits/stdc++.h>

using namespace std;

int i,j,n, num[3005], ans;

main() {
    cin>>n;
    for (i = 2; i <= n; i++) {
        if(num[i]==0){
            for( j = 2*i;j<=n;j+=i) num[j]++;
        }
        cout<<"$"<<i<<endl;
        for(int k = 2; k <= n; k++)
            cout<<num[k]<<" ";
        cout<<endl<<endl;
    }
    for(i=2; i<=n;i++)
        if( num[i]==2) ans++;
    cout<<ans;
    return 0;
}
