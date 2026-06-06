#include <bits/stdc++.h>

using i32 = int;
using i64 = long long;

constexpr i64 inf = 1E18;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    i32 n, m, k;
    std::cin >> n >> m >> k;
    std::vector<std::vector<std::array<i32, 3>>> adj(n);
    for (i32 i = 0; i < m; i++) {
        i32 a, b, c, d;
        std::cin >> a >> b >> c >> d;
        a--;
        b--;
        adj[a].push_back({b, c, d});
        adj[b].push_back({a, c, d});
    }
    std::vector<bool> vis(n, false);
    std::vector<i64> d(n, inf);
    d[0] = 0;
    std::priority_queue<std::pair<i64, i32>> pq;
    pq.push({0, 0});
    while (pq.size()) {
        auto [dist, u] = pq.top();
        pq.pop();
        if (vis[u]) {
            continue;
        }
        vis[u] = true;
        for (auto [v, w, c] : adj[u]) {
            if (c == 0) {
                continue;
            }
            if (d[u] + w < d[v]) {
                d[v] = d[u] + w;
                pq.push({-d[v], v});
            }
        }
    }
    if (d[n - 1] == inf) {
        std::cout << -1 << "\n";
        return 0;
    }
    if (d[k - 1] == inf) {
        std::cout << d[n - 1] << "\n";
    } else {
        i64 distk = d[k - 1];
        i64 distn = d[n - 1];
        for (i32 i = 0; i < n; i++) {
            vis[i] = false;
        }
        for (i32 i = 0; i < n; i++) {
            d[i] = inf;
        }
        while (not pq.empty()) {
            pq.pop();
        }
        d[k - 1] = 0;
        pq.push({0, k - 1});
        while (not pq.empty()) {
            auto [dist, u] = pq.top();
            pq.pop();
            if (vis[u]) {
                continue;
            }
            vis[u] = true;
            for (auto [v, w, c] : adj[u]) {
                if (d[v] > d[u] + w) {
                    d[v] = d[u] + w;
                    pq.push({-d[v], v});
                }
            }
        }
        std::cout << std::min(distk + d[n - 1], distn) << "\n";
    }

    return 0;
}
