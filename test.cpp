#include <bits/stdc++.h>

using namespace std;

int main()
{
    int t; cin >> t;
    string num;
    while(t > 0) {
        int data_num;
        cin >> data_num >> num;
        int len = num.size();
        int marker = -1;
        for(int i = len - 2; i >= 0; i--) {
            if(num[i] < num[i + 1]) {
                marker = i;
                break;
            }
        }
        if(marker == -1) cout << data_num << ' ' << "BIGGEST" << '\n';
        else {
            int difference_count = 1e9, swap_pointer;
            for(int i = marker + 1; i < len; i++) {
                if(num[i] - num[marker] > 0 && num[i] - num[marker] < difference_count) swap_pointer = i;
            }
            char temp = num[swap_pointer];
            num[swap_pointer] = num[marker];
            num[marker] = temp;
            sort(num.begin() + marker + 1, num.begin() + len - 1 + 1);
            cout << data_num << ' ' << num << '\n';
        }
        t--;
    }

    return 0;
}
