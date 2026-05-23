// https://www.luogu.com.cn/problem/P1179
#include <bits/stdc++.h>
using namespace std;


int main() {
    int L, R;
    cin >> L >> R;
    int res = 0;
    for (int i = L; i <= R; i++) {
        res += [](int x) {
            int ret = 0;
            for (; x; x /= 10) {
                if (x % 10 == 2) {
                    ret += 1;
                }
            }
            return ret;
        }(i);
    }
    cout << res << endl;
    return 0;
}