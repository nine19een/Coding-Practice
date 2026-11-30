// P1189 [COI 2001] SEARCH
// https://www.luogu.com.cn/problem/P1189

#include <bits/stdc++.h>
using namespace std;
constexpr int maxn = 1005;

int r, c, n, sx, sy, dx[] = {0, 1, 0, -1}, dy[] = {1, 0, -1, 0};
string d[maxn];
char grid[55][55];
bool vis[55][55][maxn];

int direction(const string &s) {
    if (s == "NORTH") {
        return 3;
    } else if (s == "SOUTH") {
        return 1;
    } else if (s == "EAST") {
        return 0;
    } else {
        return 2;
    }
}

bool available(int x, int y) {
    return x >= 1 && x <= r && y >= 1 && y <= c && grid[x][y] != 'X';
}

void DFS(int x, int y, int idx) {
    int dir = direction(d[idx]);
    while (true) {
        x += dx[dir];
        y += dy[dir];
        if (!available(x, y) || vis[x][y][idx]) {
            break;
        }
        vis[x][y][idx] = true;
        if (idx == n) {
            grid[x][y] = '*';
        } else {
            DFS(x, y, idx + 1);
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> r >> c;
    for (int i = 1; i <= r; ++i) {
        for (int j = 1; j <= c; ++j) {
            cin >> grid[i][j];
            if (grid[i][j] == '*') {
                sx = i, sy = j;
                grid[i][j] = '.';
            }
        }
    }
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> d[i];
    }
    DFS(sx, sy, 1);
    for (int i = 1; i <= r; ++i) {
        for (int j = 1; j <= c; ++j) {
            cout << grid[i][j];
        }
        cout << '\n';
    }
    return 0;
}
