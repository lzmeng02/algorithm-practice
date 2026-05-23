// https://www.lanqiao.cn/problems/17110/learning/

#include <bits/stdc++.h>
using namespace std;

vector<int> prefix(2e6 + 1);
int main() {
    int n, m;

    cin >> n >> m;
    

    for (int i = 0; i < n; i++) {
        int l, r;
        cin >> l >> r;
        prefix[r + l]++;
    }
    partial_sum(prefix.begin(), prefix.end(), prefix.begin());

    for (int i = 0; i < m; i++) {
        int l, r;
        cin >> l >> r;
        cout << prefix[r * 2] - prefix[l * 2 - 1] << endl;
    }

    return 0;
}