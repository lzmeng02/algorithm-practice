// https://www.lanqiao.cn/problems/17142/learning/

#include <bits/stdc++.h>
using namespace std;


int main() {
    int n = 10000;
    int target = 20230610;
    vector<int> a(n + 1);
    iota(a.begin(), a.end(), 0);
    partial_sum(a.begin(), a.end(), a.begin());
    partial_sum(a.begin(), a.end(), a.begin());

    for (int i = 0; i <= n; i++) {
        if (a[i] > target) {
            cout << i - 1 << endl;
            break;
        }
    }
    
    return 0;
}