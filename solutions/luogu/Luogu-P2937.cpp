// Luogu P2937 [USACO09JAN] Laserphones S
// https://www.luogu.com.cn/problem/P2937

#include <bits/stdc++.h>
using namespace std;
constexpr int maxn = 105, INF = 0x3f3f3f3f;

struct Node {
    int x, y, d, dir;
};

int w, h, sx, sy, dx[] = {-1, 0, 1, 0}, dy[] = {0, 1, 0, -1}, dis[maxn][maxn][4];
char grid[maxn][maxn];

void init() {
    for (int i = 0; i < maxn; ++i) {
        for (int j = 0; j < maxn; ++j) {
            for (int k = 0; k < 4; ++k) {
                dis[i][j][k] = INF;
            }
        }
    }
}

bool available(int x, int y) {
    return x >= 1 && x <= h && y >= 1 && y <= w && grid[x][y] != '*';
}

void BFS() {
    deque<Node> q;
    for (int i = 0; i < 4; ++i) {
        dis[sx][sy][i] = 0;
        q.push_front({sx, sy, 0, i});
    }
    while (!q.empty()) {
        int cx = q.front().x, cy = q.front().y, cd = q.front().d, ci = q.front().dir;
        q.pop_front();
        if (cd > dis[cx][cy][ci]) {
            continue;
        }
        if (grid[cx][cy] == 'C' && (cx != sx || cy != sy)) {
            cout << cd;
            break;
        }
        for (int i = 0; i < 4; ++i) {
            if (abs(ci - i) == 2) {
                continue;
            }
            int nx = cx + dx[i], ny = cy + dy[i], nd = cd + (ci != i);
            if (available(nx, ny) && nd < dis[nx][ny][i]) {
                dis[nx][ny][i] = nd;
                if (ci == i) {
                    q.push_front({nx, ny, nd, i});
                } else {
                    q.push_back({nx, ny, nd, i});
                }
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> w >> h;
    for (int i = 1; i <= h; ++i) {
        for (int j = 1; j <= w; ++j) {
            cin >> grid[i][j];
            if (grid[i][j] == 'C') {
                sx = i, sy = j;
            }
        }
    }
    init();
    BFS();
    return 0;
}
