// Luogu P1535 [USACO08MAR] Cow Travelling S
// https://www.luogu.com.cn/problem/P1535

#include <bits/stdc++.h>
using namespace std;
constexpr int maxn = 105;

struct Cow {
    int x, y, t;
};

int n, m, T, r1, c1, r2, c2, dx[] = {1, -1, 0, 0}, dy[] = {0, 0, 1, -1}, dp[maxn][maxn][20];
char grid[maxn][maxn];

bool available(int x, int y, int t) {
    return x >= 1 && x <= n && y >= 1 && y <= m && grid[x][y] != '*';
}

void BFS() {
    queue<Cow> q;
    q.push({r1, c1, 0});
    dp[r1][c1][0] = 1;
    while (!q.empty()) {
        int cx = q.front().x, cy = q.front().y, ct = q.front().t;
        q.pop();
        for (int i = 0; i < 4; ++i) {
            int nx = cx + dx[i], ny = cy + dy[i], nt = ct + 1;
            if (available(nx, ny, nt)) {
                if (!dp[nx][ny][nt] && nt != T) {
                    q.push({nx, ny, nt});
                }
                dp[nx][ny][nt] += dp[cx][cy][ct];
            }
        }
    }
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> m >> T;
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            cin >> grid[i][j];
        }
    }
    cin >> r1 >> c1 >> r2 >> c2;
    BFS();
    cout << dp[r2][c2][T];
    return 0;
}
