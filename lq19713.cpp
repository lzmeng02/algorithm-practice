// https://www.lanqiao.cn/problems/19713/learning/

#include <bits/stdc++.h>
using namespace std;


int main() {
    int n;
    cin >> n;

    vector<long long> a(n);

    for (auto &x : a) cin >> x;

    vector<long long> sum(n + 1);
    partial_sum(a.begin(), a.end(), sum.begin() + 1);
    long long ans = LLONG_MAX;
    set<long long> s;

    for (int r1 = n - 1; r1 >= 1; r1--) {
        for (int l2 = r1 + 1; l2 <= n; l2++) {
            s.insert(sum[l2] - sum[r1]);
        }

        for (int l1 = 1; l1 <= r1; l1++) {
            long long target = sum[r1] - sum[l1];
            auto iter = s.lower_bound(target);

            if (iter != s.end()) {
                ans = min(ans, *iter - target);
            }
            if (iter != s.begin()) {
                --iter;
                ans = min(ans, target - *iter);
            }
        }

    }
    cout << ans << endl;


    return 0;
}