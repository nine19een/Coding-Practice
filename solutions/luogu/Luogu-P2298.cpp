// Luogu P2298 Mzc和男家丁的游戏
// https://www.luogu.com.cn/problem/P2298

#include <bits/stdc++.h>
using namespace std;
constexpr int maxn = 2005;

struct Node {
    int x, y, depth;
};

char grid[maxn][maxn];
int n, m, dx[] = {0, 0, 1, -1}, dy[] = {1, -1, 0, 0}, sx, sy;
bool ans, vis[maxn][maxn];

bool available(int x, int y) {
    return x >= 1 && x <= n && y >= 1 && y <= m && !vis[x][y] && grid[x][y] != '#';
}

void BFS() {
    queue<Node> q;
    q.push({sx, sy, 0});
    while (!q.empty()) {
        int cx = q.front().x, cy = q.front().y, dep = q.front().depth;
        q.pop();
        if (grid[cx][cy] == 'd') {
            cout << dep;
            ans = true;
            return;
        }
        for (int i = 0; i < 4; ++i) {
            int nx = cx + dx[i], ny = cy + dy[i];
            if (available(nx, ny)) {
                q.push({nx, ny, dep + 1});
                vis[nx][ny] = true;
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> m;
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            cin >> grid[i][j];
            if (grid[i][j] == 'm') {
                sx = i, sy = j;
            }
        }
    }
    BFS();
    if (!ans) {
        cout << "No Way!";
    }
    return 0;
}
