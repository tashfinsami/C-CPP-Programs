#include<bits/stdc++.h>

using namespace std;

const int p = 10; //y axis limit
const int range = 10; //x axis limit
const double interval = 0.2;

int main() {
    for(int i = 0; i <= p * 2; i++) {
        cout << p - i << ' ' << ' ';
        for(double j = 0; j <= range; j += interval) {
            int x = round(cos(j) * 10);     //change to sin, cos, tan as necessary
            if(i - (p - x) == 0) cout << "*";
            else {
                if(i == p) cout << "-";
                else cout << " ";
            }
            cout << ' ';
        }
        cout << '\n';
    }
    return 0;
}

