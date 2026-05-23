// https://www.luogu.com.cn/problem/P9533

#include <bits/stdc++.h>
using namespace std;


int main() {
    cin.tie(0)->sync_with_stdio(0);
    int n;
    cin >> n;
    vector<int> prefix(n + 1);

    for (int i = 1; i <= n; i++) {
        cin >> prefix[i];
        prefix[i] ^= prefix[i - 1];
    }
    unordered_map<int, int> cnt;
    long long res = 0;

    for (auto &x: prefix) cnt[x]++;
    for (auto &[_, c]: cnt) {
        res += (long long) c * (c - 1) / 2;
    }
    cout << res << endl;
    return 0;
}