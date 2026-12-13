// Luogu P3131 [USACO16JAN] Subsequences Summing to Sevens S
// https://www.luogu.com.cn/problem/P3131

#include <bits/stdc++.h>
using namespace std;
constexpr int maxn = 5e4 + 5;

int a[maxn], pre[maxn], f1st[10], n, ans;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    memset(f1st, -1, sizeof(f1st));
    f1st[0] = 0;
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        pre[i] = (pre[i - 1] + a[i]) % 7;
        int res = pre[i];
        if (f1st[res] == -1) {
            f1st[res] = i;
        } else {
            ans = max(ans, i - f1st[res]);
        }
    }
    cout << ans;
    return 0;
}
