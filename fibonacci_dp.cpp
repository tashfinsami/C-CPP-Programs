#include<bits/stdc++.h>

using namespace std;

int fib(int mem[], int n) {
    if(n <= 1) return n;

    if(mem[n] != -1) return mem[n];

    mem[n] = fib(mem, n - 2) + fib(mem, n - 1);

    return mem[n];
}

int main() {
    int n; cin >> n;
    int mem[n + 1];
    memset(mem, -1, sizeof(mem));

    cout << fib(mem, n) << '\n';

    return 0;
}
