#include <bits/stdc++.h>
using namespace std;

int main() {

    cin.tie(0)->sync_with_stdio(0);

    int row, col;
    cin >> col >> row;
    vector<vector<int>> graph(row, vector<int>(col, 0));
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            cin >> graph[i][j];
        }
    }

    int dx[4] = {0, 0, -1, 1};
    int dy[4] = {1, -1, 0, 0};

    queue<pair<int, int>> q;

    for (int i = 0; i < row; i++) {
        if (graph[i][0] == 0) {
            graph[i][0] = 3;
            q.push({i, 0});
        }
        if (graph[i][col - 1] == 0) {
            graph[i][col - 1] = 3;
            q.push({i, col - 1});
        }
    }

    for (int j = 0; j < col; j++) {
        if (graph[0][j] == 0) {
            graph[0][j] = 3;
            q.push({0, j});
        }
        if (graph[row - 1][j] == 0) {
            graph[row - 1][j] = 3;
            q.push({row - 1, j});
        }
    }
    
    while (!q.empty()) {
        auto curr = q.front();
        q.pop();
        for (int i = 0; i < 4; i++) {
            int nr = curr.first + dx[i];
            int nc = curr.second + dy[i];

            if (nr >= 0 && nr < row && nc >= 0 && nc < col) {
                if (graph[nr][nc] == 0) {
                    graph[nr][nc] = 3;
                    q.push({nr, nc});
                }
            }
        }

    }
    int res = 0;
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            if (graph[i][j] == 0) {
                res += 1;
            }
        }
    }
    cout << res << endl;
    return 0;
}