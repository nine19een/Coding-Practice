// Luogu P1161 开灯
// https://www.luogu.com.cn/problem/P1161

#include <bits/stdc++.h>
using namespace std;
constexpr int maxT = 2e6 + 5;

int n;
bool l[maxT];

void Light(double a, int t) {
    for (int i = 1; i <= t; ++i) {
        int idx = a * i;
        l[idx] ^= true;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n;
    while (n--) {
        double a;
        int t;
        cin >> a >> t;
        Light(a, t);
    }
    for (int i = 1; i < maxT; ++i) {
        if (l[i]) {
            cout << i;
            break;
        }
    }
    return 0;
}
