#include<bits/stdc++.h>

using namespace std;

int main() {
    int n; cin >> n;
    int limit = round(sqrt(n));

    int num_array[n + 1];
    for(int i = 1; i <= n; i++) {
        num_array[i] = i;
    }

    for(int i = 2; i <= limit; i++) {
        for(int j = i + i; j <= n; j = j + i) {
            num_array[j] = -1;
        }
    }

    num_array[1] = -1;

    for(int i = 1; i <= n; i++) {
        if(num_array[i] > -1) {
            cout << num_array[i] << " ";
        }
    }

    return 0;
}
