// https://www.luogu.com.cn/problem/P5638

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k;

    cin >> n >> k;
    n--;
    vector<long long> a(n + 1);
    for (int i = 1; i <= n; i++) {
        long long x;
        cin >> x;
        a[i] = a[i - 1] + x;
    }

    
    long long diff = 0;
    for (int i = k; i <= n; i++) {
        diff = max(diff, a[i] - a[i - k]);
    }
    cout << a[n] - diff << endl;

    return 0;
}