#include <bits/stdc++.h>
using namespace std;

struct DSU {
    vector<int> parent;
    DSU(int n) {
        parent.resize(n + 1);
        for (int i = 1; i <= n; i++) parent[i] = i;
    }
    int find(int x) {
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }
    void unite(int a, int b) {
        a = find(a);
        b = find(b);
        if (a != b) parent[b] = a;
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    cin >> N >> M;

    DSU dsu(N);

    for (int i = 0; i < M; i++) {
        int k;
        cin >> k;
        int first;
        cin >> first;
        for (int j = 1; j < k; j++) {
            int x;
            cin >> x;
            dsu.unite(first, x);
        }
    }

    vector<int> infected;
    int root = dsu.find(1);
    for (int i = 1; i <= N; i++) {
        if (dsu.find(i) == root) {
            infected.push_back(i);
        }
    }

    sort(infected.begin(), infected.end());

    cout << infected.size() << endl;
    for (int i = 0; i < (int)infected.size(); i++) {
        if (i) cout << ' ';
        cout << infected[i];
    }
    cout << endl;
    return 0;
}