#include<bits/stdc++.h>

using namespace std;

void display(int n,int m) {
    cout << n << ' ';
    char c;
    if(m == 0) {
        c = '*';
    }
    else if(m == 1) {
        c = '#';
    }
    else {
        c = '$';
    }
    for(int i = 1; i <= n; i++) {
        cout << c << ' ';
    }
    cout << '\n';
}

void rec(int n, int m) {
    if(n > 0) {
        /*if(save[n] != -1) {

        }
        else {
            save[n] = n;
        }*/
        rec(n - 1, 0);
        display(n, m);
        rec(n - 2, 1);
    }
}

int main() {
    int n; cin >> n;
    int m = -1;
    rec(n, m);
    return 0;
}

