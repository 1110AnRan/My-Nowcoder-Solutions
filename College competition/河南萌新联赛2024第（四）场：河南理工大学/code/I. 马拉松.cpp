#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, x, y;
    std::cin >> n >> x >> y;
    x--;
    y--;
    std::vector<std::vector<int>> adj(n);
    for (int i = 0; i < n - 1; i++) {
        int u, v;
        std::cin >> u >> v;
        u--;
        v--;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    std::vector<bool> vis(n, false);
    int ok = 0;
    auto dfs = [&](auto self, int u, int fa) -> void {
        vis[u] = true;
        if (u == y) {
            ok = 1;
            return;
        }
        for (auto v : adj[u]) {
            if (v == fa) {
                continue;
            }
            if (ok) {
                return;
            }
            self(self, v, u);
        }
        if (ok) {
            return;
        }
        vis[u] = false;
    };

    dfs(dfs, x, -1);

    std::vector<i64> siz(n, 1);
    auto dp = [&](auto self, int u, int fa) -> void {
        for (auto v : adj[u]) {
            if (v == fa or vis[v]) {
                continue;
            }
            self(self, v, u);
            siz[u] += siz[v];
        }
    };

    dp(dp, x, -1);
    dp(dp, y, -1);

    std::cout << siz[x] * siz[y];
}
