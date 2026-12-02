// Luogu P1746 离开中山路
// https://www.luogu.com.cn/problem/P1746

#include <bits/stdc++.h>
using namespace std;
constexpr int maxn = 1005;

struct Node {
    int x, y, cnt;
};

int n, sx, sy, ex, ey, dx[] = {0, 0, 1, -1}, dy[] = {1, -1, 0, 0};
char grid[maxn][maxn];
bool vis[maxn][maxn];

bool available(int x, int y) {
    return x >= 1 && x <= n && y >= 1 && y <= n && !vis[x][y] && grid[x][y] != '1';
}

void BFS() {
    queue<Node> q;
    q.push({sx, sy, 0});
    vis[sx][sy] = true;
    while (!q.empty()) {
        int cx = q.front().x, cy = q.front().y, cnt = q.front().cnt;
         q.pop();
        if (cx == ex && cy == ey) {
            cout << cnt;
            return;
        }
        for (int i = 0; i < 4; ++i) {
            int nx = cx + dx[i], ny = cy + dy[i];
            if (available(nx, ny)) {
                q.push({nx, ny, cnt + 1});
                vis[nx][ny] = true;
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= n; ++j) {
            cin >> grid[i][j];
        }
    }
    cin >> sx >> sy >> ex >> ey;
    BFS();
    return 0;
}
