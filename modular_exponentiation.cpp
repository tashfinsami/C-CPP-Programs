
#include<bits/stdc++.h>

using namespace std;

string bit_set;
int len;

long long mod_exp(long long b, long long n, long long m) {
    long long x = 1;
    long long power = b % m;
    for(int i = len - 1; i >= 0; i--) {
        if(bit_set[i] == '1') {
            x = (x * power) % m;
        }
        power = (power * power) % m;
    }
    return x;
}

void bit_string_power(long long x) {
    int i = 0;
    while(x != 0) {
        bit_set[i] = char((x % 2) + '0');
        i++;
        x /= 2;
    }
    len = i;
    reverse(bit_set.begin(), bit_set.begin() + len);
}

int main() {
    long long b, n, m; cin >> b >> n >> m;
    bit_string_power(n);
    long long answer = mod_exp(b, n, m);
    cout << answer << '\n';
    return 0;
}
