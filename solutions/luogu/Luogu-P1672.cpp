// Luogu P1672 [USACO05FEB] Feed Accounting S
// https://www.luogu.com.cn/problem/P1672

#include <bits/stdc++.h>
using namespace std;
constexpr int maxd = 2e3 + 5;

int c, f1, f2, D, a[maxd], d[maxd];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> c >> f1 >> f2 >> D;
    for (int i = 1; i <= c; ++i) {
        int l, r;
        cin >> l >> r;
        d[l - 1]--;
        d[r]++;
    }
    int f = f1 - f2, sum = 0;
    for (int i = maxd - 2; i >= 0; --i) {
        a[i] = a[i + 1] + d[i];
        if (i <= D) {
            sum += a[i];
            if (sum == f) {
                cout << i;
                break;
            }
        }
    }
    return 0;
}
