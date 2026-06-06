#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    int n, m, k, w;
    std::cin >> n >> m >> k >> w;
    std::vector<std::vector<std::pair<int, int>>> adj(n + 1);
    for (int i = 1, u, v, w; i <= m; i++) {
        std::cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }

    std::vector<i64> dis(n + 1, 1e18);
    std::vector<int> cnt(n + 1, 1e9), vis(n + 1);
    dis[1] = 0, cnt[1] = 0;
    std::priority_queue<std::array<i64, 3>> que;
    que.push({0, 0, 1});
    while (not que.empty()) {
        int cur = que.top()[2];
        que.pop();
        if (vis[cur]) {
            continue;
        }
        vis[cur] = 1;
        if (cur > k) {
            int to = cur - k;
            if (dis[to] > dis[cur] + w or (dis[to] == dis[cur] + w and cnt[to] > cnt[cur] + 1)) {
                dis[to] = dis[cur] + w;
                cnt[to] = cnt[cur] + 1;
                que.push({-dis[to], -cnt[to], to});
            }
        }
        if (cur + k <= n) {
            int to = cur + k;
            if (dis[to] > dis[cur] + w or (dis[to] == dis[cur] + w and cnt[to] > cnt[cur] + 1)) {
                dis[to] = dis[cur] + w;
                cnt[to] = cnt[cur] + 1;
                que.push({-dis[to], -cnt[to], to});
            }
        }
        for (auto &[to, d] : adj[cur]) {
            if (dis[to] > dis[cur] + d or (dis[to] == dis[cur] + d and cnt[to] > cnt[cur])) {
                dis[to] = dis[cur] + d;
                cnt[to] = cnt[cur];
                que.push({-dis[to], -cnt[to], to});
            }
        }
    }

    if (not vis[n]) {
        std::cout << "-1 -1\n";
    } else {
        std::cout << dis[n] << ' ' << cnt[n] << '\n';
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
