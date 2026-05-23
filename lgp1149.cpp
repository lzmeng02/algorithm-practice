// https://www.luogu.com.cn/problem/P1149

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    n -= 4;

    int limit = 1111;
    vector<int> required = {6, 2, 5, 5, 4, 5, 6, 3, 7, 6};

    auto takes = [&](int x) {
        int ret = 0;
        if (x == 0) return 6;
        for (; x; x /= 10) {
            int cur = x % 10;
            ret += required[cur];
        }
        return ret;
    };
    int res = 0;
    for (int a = 0; a <= limit; a++) {
        for (int b = 0; b <= limit; b++) {
            int c = a + b;
            int aReq = takes(a);
            int bReq = takes(b);
            int cReq = takes(c);
            if (aReq + bReq + cReq == n) {
                res += 1;
            }
        }
    }
    cout << res << endl;
    return 0;
}