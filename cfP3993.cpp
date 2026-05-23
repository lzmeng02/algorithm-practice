#include <bits/stdc++.h>
using namespace std;

#define MAX 100005
vector<vector<int>> adj(MAX);
int main() {
    int n;
    cin >> n;

    

    int t;
    
    cin >> t;
    if (t == 1) {
        for (int i = 1; i <= i - 1; i++) {
            int u, v;
            cin >> u;
            cin >> v;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
    }

    if (t == 2) {
        
    }


}