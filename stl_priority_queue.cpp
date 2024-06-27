#include<bits/stdc++.h>

using namespace std;

struct Comparex {
    bool operator() (int ax, int b) {
        return b < ax;
    }
};

int main() {
    vector<int> num{4, 2, 7, 4, 3};
    priority_queue<int, vector<int>, Comparex> test;
    for(auto &i: num) {
        test.push(i);
    }
    while(!test.empty()) {
        cout << test.top() << '\n';
        test.pop();
    }
    return 0;
}
