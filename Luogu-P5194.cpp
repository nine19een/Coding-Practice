// P5194 [USACO05DEC] Scales S
// https://www.luogu.com.cn/problem/P5194

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int n, c, mg[50], ans;
ll pre[50];

void init(int lim) {
    for (int i = 1; i <= lim; i++) {
        pre[i] = pre[i - 1] + mg[i];
    }
}

void DFS(int idx, int sum) {
    ans = max(sum, ans);
    if (!idx || ans == c) {
        return;
    }
    if (sum + pre[idx] <= ans) {
        return;
    }
    if (sum + mg[idx] <= c) {
        DFS(idx - 1, sum + mg[idx]);
    }
    DFS(idx - 1, sum);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> c;
    int lim = min(44, n);
    for (int i = 1; i <= lim; i++) {
        cin >> mg[i];
    }
    for (int i = 1; i <= max(0, n - 44); ++i) {
        string s;
        cin >> s;
    }
    init(lim);
    DFS(lim, 0);
    cout << ans;
    return 0;
}
