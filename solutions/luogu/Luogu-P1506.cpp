// Luogu P1506 拯救 oibh 总部
// https://www.luogu.com.cn/problem/P1506

#include <bits/stdc++.h>
using namespace std;
constexpr int maxn = 505;

struct Node {
    int x, y;
};

int X, Y, ans, dx[] = {1, -1, 0, 0}, dy[] = {0, 0, 1, -1};
char grid[maxn][maxn];
bool vis[maxn][maxn];

bool available(int x, int y) {
    return x >= 1 && x <= X && y >= 1 && y <= Y && !vis[x][y] && grid[x][y] == '0';
}

bool isEdge(int x, int y) {
    return x == 1 || x == X || y == 1 || y == Y;
}

void BFS(int x, int y) {
    queue<Node> q;
    q.push({x, y});
    vis[x][y] = true;
    int cnt = 0;
    bool edge = false;
    while (!q.empty()) {
        int cx = q.front().x, cy = q.front().y;
        q.pop();
        if (isEdge(cx, cy)) {
            edge = true;
        }
        cnt++;
        for (int i = 0; i < 4; ++i) {
            int nx = cx + dx[i], ny = cy + dy[i];
            if (available(nx, ny)) {
                q.push({nx, ny});
                vis[nx][ny] = true;
            }
        }
    }
    if (!edge) {
        ans += cnt;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> X >> Y;
    for (int i = 1; i <= X; ++i) {
        for (int j = 1; j <= Y; ++j) {
            cin >> grid[i][j];
        }
    }
    for (int i = 1; i <= X; ++i) {
        for (int j = 1; j <= Y; ++j) {
            if (grid[i][j] == '0' && !vis[i][j]) {
                BFS(i, j);
            }
        }
    }
    cout << ans;
    return 0;
}
