// P1118 [USACO06FEB] Backward Digit Sums G/S
// https://www.luogu.com.cn/problem/P1118

#include <bits/stdc++.h>
using namespace std;

int n, s, a[15][15], num[15];
bool vis[15], y;

void init() {
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= i; ++j) {
            if (j == 1 || j == i) {
                a[i][j] = 1;
            } else {
                a[i][j] = a[i - 1][j - 1] + a[i - 1][j];
            }
        }
    }
}

void DFS(int idx, int sum) {
    for (int i = 1; i <= n; ++i) {
        if (vis[i]) {
            continue;
        }
        num[idx] = i;
        if (idx == n) {
            if (sum + a[n][idx] * i == s) {
                y = true;
            }
            return;
        }
        if (sum + a[n][idx] * i <= s) {
            vis[i] = true;
            DFS(idx + 1, sum + a[n][idx] * i);
            vis[i] = false;
            if (y) {
                return;
            }
        } else {
            return;
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> s;
    init();
    DFS(1, 0);
    if (y) {
        for (int j = 1; j <= n; ++j) {
            cout << num[j] << " ";
        }
    }
    return 0;
}
