#include<bits/stdc++.h>

using namespace std;

int main() {

    char str_a[] = "fish", str_b[] = "isht";
    int len_a = strlen(str_a), len_b = strlen(str_b);
    int mat[len_a][len_b];

    for(int i = 0; i < len_a; i++) {
        for(int j = 0; j < len_b; j++) {
            mat[i][j] = 0;
        }
    }

    for(int i = 0; i < len_a; i++) {
        for(int j = 0; j < len_b; j++) {
            if(str_a[i] == str_b[j]) {
                mat[i][j] = 1;
                if(i >= 1 && j >= 1)
                    mat[i][j] += mat[i - 1][j - 1];
            }

            else {
                continue;
            }
        }
    }

    for(int i = 0; i < len_a; i++) {
        for(int j = 0; j < len_b; j++) {
            cout << mat[i][j] << '\t';
        }
        cout << '\n' << '\n' << '\n' << '\n';
    }

    return 0;

}
