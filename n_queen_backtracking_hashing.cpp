#include<bits/stdc++.h>

using namespace std;

void placequeens(int row, int col_arr[], int left_diag[], int right_diag[], int n, int ans[], int ans_ptr) {
    if(row == n) {
        int k = 0;
        for(int i = 0; i < n; i++) {
            int placed = 0;
            for(int j = 0; j < n; j++) {
                if(j == ans[k] && !placed) {
                    cout << 1 << ' ';
                    placed = 1;
                    ++k;
                }
                else cout << 0 << ' ';
            }
            cout << '\n';
        }

        cout << '\n' << '\n';

        return;
    }

    for(int col = 0; col < n; col++) {
        if(col_arr[col] || left_diag[row - col + n - 1] || right_diag[row + col]) continue;

        col_arr[col] = left_diag[row - col + n - 1] = right_diag[row + col] = 1;
        ans[ans_ptr] = col;
        ++ans_ptr;

        placequeens(row + 1, col_arr, left_diag, right_diag, n, ans, ans_ptr);

        --ans_ptr;
        //ans[ans_ptr] = -1;
        col_arr[col] = left_diag[row - col + n - 1] = right_diag[row + col] = 0;
    }

}

int main() {
    int n; cin >> n; cout << '\n';

    int col_arr[n], left_diag[2 * n], right_diag[2 * n];
    memset(col_arr, 0, sizeof(col_arr));
    memset(left_diag, 0, sizeof(left_diag));
    memset(right_diag, 0, sizeof(right_diag));

    int ans[n];
    //memset(ans, -1, sizeof(ans));

    placequeens(0, col_arr, left_diag, right_diag, n, ans, 0);

    return 0;
}

