// Luogu P3406 海底高铁
// https://www.luogu.com.cn/problem/P3406

#include <bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr int maxn = 1e5 + 5;

int n, m, a[maxn], b[maxn], c[maxn], p[maxn], d[maxn];
ll sum;

ll cost(ll x, int i) {
    ll ticket = a[i] * x;
    ll ic = c[i] + b[i] * x;
    return min(ic, ticket);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> m;
    for (int i = 1; i <= m; ++i) {
        cin >> p[i];
        if (i > 1) {
            d[min(p[i], p[i - 1])]++;
            d[max(p[i], p[i - 1])]--;
        }
    }
    for (int i = 1; i < n; ++i) {
        cin >> a[i] >> b[i] >> c[i];
    }
    ll cnt = 0;
    for (int i = 1; i <= n; ++i) {
        cnt += d[i];
        sum += cost(cnt, i);
    }
    cout << sum;
    return 0;
}
