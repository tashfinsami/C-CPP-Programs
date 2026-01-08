#include<bits/stdc++.h>

using namespace std;

vector<int> pattern_match(string str, string ptrn) {
    const int p = 31, m = 1e9 + 9;
    int len_s = str.size(), len_p = ptrn.size();

    long long arr_p[max(len_s, len_p)];
    arr_p[0] = 1;
    for(int i = 1; i < max(len_s, len_p); i++)
        arr_p[i] = (arr_p[i - 1] * p) % m;

    long long h_s[len_s + 1];
    h_s[0] = 0;
    for(int i = 1; i <= len_s; i++)
        h_s[i] = (h_s[i - 1] + (str[i - 1] - 'a' + 1) * arr_p[i - 1]) % m;

    long long h_p = 0;
    for(int i = 1; i <= len_p; i++)
        h_p = (h_p + (ptrn[i - 1] - 'a' + 1) * arr_p[i - 1]) % m;

    vector<int> matches;
    for(int i = 1; i + len_p - 1 <= len_s ; i++) {
        long long substring_hash = (h_s[i + len_p - 1] - h_s[i - 1] + m) % m;
        if(substring_hash == (h_p * arr_p[i - 1]) % m) matches.push_back(i - 1);
    }

    return matches;
}

int main() {
    string str, ptrn;
    cin >> str >> ptrn;

    vector<int> index_list = pattern_match(str, ptrn);
    for(int i = 0; i < index_list.size(); i++) {
        for(int j = index_list[i]; j < index_list[i] + ptrn.size(); j++) cout << str[j];
        cout << '\n';
    }

    return 0;
}
