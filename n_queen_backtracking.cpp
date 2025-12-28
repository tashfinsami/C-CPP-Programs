#include<bits/stdc++.h>

using namespace std;

const int max_col = 100;

int issafe(int row, int col, int mat[][max_col], int n) {
    int result = 1;

    for(int i = row - 1; i>= 0; i--) {
        if(mat[i][col] == 1) return result = 0;
    }

    for(int i = row - 1, j = col - 1; i >= 0 && j >= 0; i--, j--) {
        if(mat[i][j] == 1) return result = 0;
    }

    for(int i = row - 1, j = col + 1; i >= 0 && j < n; i--, j++) {
        if(mat[i][j] == 1) return result = 0;
    }

    return result;

}

void placequeens(int row, int mat[][max_col], int n) {
    if(row == n) {
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < n; j++) {
                cout << mat[i][j] << ' ';
            }
            cout << '\n';
        }
        cout << '\n' << '\n';
        return;
    }

    for(int col = 0; col < n; col++) {
        if(issafe(row, col, mat, n)) {
            mat[row][col] = 1;

            placequeens(row + 1, mat, n);

            mat[row][col] = 0;
        }
    }
}

int main() {
    int n; cin >> n; cout << '\n';

    int mat[n][max_col];
    memset(mat, 0, sizeof(mat));

    placequeens(0, mat, n);

    return 0;
}

