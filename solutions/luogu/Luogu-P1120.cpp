// P1120 [CERC 1995] 小木棍
// https://www.luogu.com.cn/problem/P1120

#include <bits/stdc++.h>
using namespace std;

int n, a[70], max_a, sum, pre[70];
bool vis[70];

void init() {
    sort(a + 1, a + n + 1);
    for (int i = 1; i <= n; ++i) {
        pre[i] = pre[i - 1] + a[i];
    }
}

void DFS(int cur, int cnt, int x, bool &y, int idx) {
    if ((cnt + 1) * x == sum) {
        y = true;
        return;
    }
    int last = -1;
    int pos = upper_bound(a + 1, a + idx + 1, x - cur) - a - 1;
    for (int i = pos; i >= 1; --i) {
        if (pre[i] + cur < x) {
            return;
        }
        if (vis[i] || a[i] == last) {
            continue;
        }
        if (cur + a[i] < x) {
            vis[i] = true;
            DFS(cur + a[i], cnt, x, y, i - 1);
            if (y) {
                return;
            }
            vis[i] = false;
            last = a[i];
            if (!cur) {
                return;
            }
        } else if (cur + a[i] == x) {
            vis[i] = true;
            DFS(0, cnt + 1, x, y, n);
            vis[i] = false;
            return;
        }
    }
}

bool check(int x) {
    bool y = false;
    DFS(0, 0, x, y, n);
    return y;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        sum += a[i];
        max_a = max(max_a, a[i]);
    }
    init();
    for (int i = max_a; i <= sum; ++i) {
        if (sum % i != 0) {
            continue;
        }
        if (check(i)) {
            cout << i;
            break;
        }
    }
    return 0;
}