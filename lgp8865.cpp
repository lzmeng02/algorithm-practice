// https://www.luogu.com.cn/problem/P8865

#include <bits/stdc++.h>
using namespace std;

int main() {
    int T, id;
    cin >> T >> id;
    
    const int mod = 998244353;

    while (T--) {
        int n, m, c, f;
        cin >> n >> m >> c >> f;

        vector<string> maze(n);
        for (auto &x : maze) cin >> x;

        auto sum_right = vector(n, vector(m + 1, 0));
        for (int i = 0; i < n; i++) {
            for (int j = m - 1; j >= 0; j--) {
                if (maze[i][j] == '0') {
                    sum_right[i][j] = sum_right[i][j + 1] + 1;
                }
            }
        }

        auto sum_up = vector(n, vector(m, 0));
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (maze[i][j] == '0') {
                    if (i) sum_up[i][j] = sum_up[i - 1][j];
                    sum_up[i][j] += sum_right[i][j] - 1;
                }
            }
        }

        auto sum_down = vector(n + 1, vector(m, 0));
        for (int i = n - 1; i >= 0; i--) {
            for (int j = 0; j < m; j++) {
                if (maze[i][j] == '0') {
                    sum_down[i][j] = sum_down[i + 1][j] + 1;
                }
            }
        }

        long long cntc = 0, cntf = 0;

        for (int i = 2; i < n; i++) {
            for (int j = 0; j < m - 1; j++) {
                if (maze[i][j] == '1' || maze[i - 1][j] == '1') continue;
                cntc += sum_up[i - 2][j] * sum_right[i][j + 1];
                cntf += 1ll * sum_up[i - 2][j] *  sum_right[i][j + 1] * sum_down[i + 1][j];
                cntc %= mod;
                cntf %= mod;
            }
        }
        cout << cntc * c << ' ' << cntf * f << endl;
    }
    return 0;
}