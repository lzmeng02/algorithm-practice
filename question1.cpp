#include <iostream>
#include <unordered_map>
#include <tuple>
#include <vector>
#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, q;
    cin >> n >> q;

    unordered_map<int, tuple<int, int, int>> store;
    for (int i = 0; i < n; i++) {
        int u, a, b, t;
        cin >> u >> a >> b >> t;

        if (store.find(u) != store.end()) {
            
        }
        tuple <int, int, int> tmp = {a, b, t};

    }

    left_bound();

    for (auto & [k, v] : store) {
        
    }
}