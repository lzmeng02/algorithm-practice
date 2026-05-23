// https://www.lanqiao.cn/problems/97/learning/

#include <bits/stdc++.h>
#ifndef DEBUG
#define debug
#endif
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    vector<int> nums(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> nums[i];
    }

    vector<int> prefix_mod(n + 1);
    for (int i = 1; i <= n; i++) {
        prefix_mod[i] = (prefix_mod[i - 1] + nums[i]) % k;
    }

    vector<int> cnt(k + 1);
    for (auto &x: prefix_mod) {
        cnt[x]++;
    }
    long long res = 0;
    for (auto &c: cnt) {
        res += (long long)c * (c - 1) / 2;
    }

    cout << res << endl;
    return 0; 
}