// https://www.luogu.com.cn/problem/P2004 

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m, c;
    cin >> n >> m >> c;
    auto prefix = vector(n + 1, vector<int>(m + 1));

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            int x;
            cin >> x;
            prefix[i][j] = x + prefix[i][j - 1] + prefix[i - 1][j] - prefix[i - 1][j - 1];
        }
    }
    int res = INT_MIN;
    int x, y = 0;
    
    for (int i = 0; i <= n - c; i++) {
        for (int j = 0; j <= m - c; j++) {
            int curr = prefix[i + c][j + c] - prefix[i + c][j] - prefix[i][j + c] + prefix[i][j];
            if (curr > res) {
                res = curr;
                x = i + 1;
                y = j + 1;
            }
        }
    }
    cout << x << " " << y << endl;
    return 0;
}