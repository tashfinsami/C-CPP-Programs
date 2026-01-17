#include<bits/stdc++.h>

using namespace std;

vector<vector<uint64_t>> mat_mul(vector<vector<uint64_t>> mat1, vector<vector<uint64_t>> mat2) {
    vector<vector<uint64_t>> res_mat = {{0, 0}, {0, 0}};

    res_mat[0][0] = mat1[0][0] * mat2[0][0] + mat1[0][1] * mat2[1][0];
    res_mat[0][1] = mat1[0][0] * mat2[0][1] + mat1[0][1] * mat2[1][1];
    res_mat[1][0] = mat1[1][0] * mat2[0][0] + mat1[1][1] * mat2[1][0];
    res_mat[1][1] = mat1[1][0] * mat2[0][1] + mat1[1][1] * mat2[1][1];

    return res_mat;
}

void kernel_calc(vector<vector<uint64_t>> init_kernel, vector<vector<uint64_t>> &kernel, int p) {
    if(p == 1) {
        kernel = mat_mul(init_kernel, kernel);
        return;
    }
    else if(p == 2) {
        kernel = mat_mul(kernel, kernel);
        return;
    }

    if(p % 2) {
        kernel_calc(init_kernel, kernel, p - 1);
        kernel_calc(init_kernel, kernel, 1);
    }
    else {
        kernel_calc(init_kernel, kernel, p / 2);
        kernel_calc(init_kernel, kernel, 2);
    }
}

int fib(int n) {
    if(n < 4) {
        vector<int> preloaded = {1, 1, 2};
        return preloaded[n];
    }

    vector<vector<uint64_t>> kernel = {{1, 1}, {1, 0}};
    kernel_calc(kernel, kernel, n - 1);

    vector<int> init_vector = {1, 1};
    uint64_t f_n = kernel[0][0] * init_vector[0] + kernel[0][1] * init_vector[1];
    //long long int f_n1 = kernel[1][0] * init_vector[0] + kernel[1][1] * init_vector[1];

    return f_n;
}

int main() {
    int n; cin >> n;
    uint64_t f_n = fib(n - 1);
    cout << f_n << '\n';

    return 0;
}
