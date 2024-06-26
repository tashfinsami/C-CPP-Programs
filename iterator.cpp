#include<bits/stdc++.h>

using namespace std;


int main() {
    vector<int> num{1, 2, 3, 4};
    for(auto &i: num) {
        i += 10;
    }
    for(auto &i: num) {
        cout << i << '\n';
    }
    return 0;
}
