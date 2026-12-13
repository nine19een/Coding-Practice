// Luogu B3628 机器猫斗恶龙
// https://www.luogu.com.cn/problem/B3628

#include <bits/stdc++.h>
using namespace std;
constexpr int maxn = 1e5 + 5;

int n;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n;
    int sum = 0, ans = 0;
    for (int i = 1; i <= n; ++i) {
        int a;
        cin >> a;
        sum += a;
        ans = min(ans, sum);
    }
    cout << 1 - ans;
    return 0;
}
