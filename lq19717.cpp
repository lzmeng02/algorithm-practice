// https://www.lanqiao.cn/problems/19717/learning/

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    int offset = 1e6 + 1;
    vector<int> sum(offset * 2);

    while (n--) {
        int temp;
        cin >> temp;
        sum[temp + offset]++;
    }

    partial_sum(sum.begin(), sum.end(), sum.begin());
    int res = 0;
    for (int step = 0; step <= m; step++) {
        int left = offset - step;
        int right = offset - step + m - step;
        res = max(res, sum[right] - sum[left - 1]);

        right = offset + step;
        left = offset + step - (m - step);
        res = max(res, sum[right] - sum[left - 1]);
    }
    cout << res << endl;
    return 0;
}