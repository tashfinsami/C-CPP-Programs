#include<bits/stdc++.h>

using namespace std;

void fib(int age, int month, int limit, unordered_map<int, int> &list_month) {
    if(month > limit) return;
    list_month[month]++;
    fib(age + 1, month + 1, limit, list_month);
    if(age > 1) fib(1 , month + 1, limit, list_month);
}

int main() {
    int n = 10;
    unordered_map<int, int> list_month;
    fib(1, 1, n, list_month);
    for(int i = 1; i <= n; i++) cout << "Rabit count in month " << i << " = " << list_month[i] << '\n';
    return 0;
}

