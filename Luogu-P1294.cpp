// P1294 高手去散步
// https://www.luogu.com.cn/problem/P1294

#include <bits/stdc++.h>
using namespace std;
constexpr int maxn = 25;

struct Edge {
    int v, len;
};

int n, m, ans;
bool vis[maxn];
vector<Edge> adj[maxn];

void DFS(int u, int sum) {
    ans = max(ans, sum);
    for (Edge e: adj[u]) {
        int v = e.v, len = e.len;
        if (!vis[v]) {
            vis[v] = true;
            DFS(v, sum + len);
            vis[v] = false;
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> m;
    for (int i = 1; i <= m; ++i) {
        int u, v, len;
        cin >> u >> v >> len;
        adj[u].push_back({v, len});
        adj[v].push_back({u, len});
    }
    for (int i = 1; i <= n; ++i) {
        vis[i] = true;
        DFS(i, 0);
        vis[i] = false;
    }
    cout << ans;
    return 0;
}
