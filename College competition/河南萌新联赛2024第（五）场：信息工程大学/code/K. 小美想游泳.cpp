#include <bits/stdc++.h>

using i32 = int;
using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, m;
    std::cin >> n >> m;
    std::vector<std::vector<std::pair<int, int>>> adj(n);
    for (int i = 0; i < m; i++) {
        int u, v, a;
        std::cin >> u >> v >> a;
        u--;
        v--;
        adj[u].push_back({v, a});
        adj[v].push_back({u, a});
    }
    int s, t;
    std::cin >> s >> t;
    s--;
    t--;
    auto check = [&](int x) -> bool {
        std::queue<int> q;
        q.emplace(s);
        std::vector<bool> vis(n);
        while (not q.empty()) {
            int u = q.front();
            q.pop();
            if (u == t) {
                return true;
            }
            if (vis[u]) {
                continue;
            }
            vis[u] = true;
            for (auto [v, w] : adj[u]) {
                if (w <= x) {
                    q.emplace(v);
                }
            }
        }
        return false;
    };
    int l = 0, r = 10000;
    while (l < r) {
        int mid = l + r >> 1;
        if (check(mid)) {
            r = mid;
        } else {
            l = mid + 1;
        }
    }
    std::cout << l << "\n";
    return 0;
}
