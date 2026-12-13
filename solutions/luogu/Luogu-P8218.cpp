// Luogu P8218 【深进1.例1】求区间和
// https://www.luogu.com.cn/problem/P8218

#include <bits/stdc++.h>
using namespace std;
constexpr int maxn = 1e5 + 5;

int n, m, a[maxn], pre[maxn];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        pre[i] = pre[i - 1] + a[i];
    }
    cin >> m;
    for (int i = 1; i <= m; ++i) {
        int l, r;
        cin >> l >> r;
        cout << pre[r] - pre[l - 1] << '\n';
    }
    return 0;
}
