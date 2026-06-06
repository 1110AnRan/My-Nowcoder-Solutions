#include <bits/stdc++.h>

using i64 = long long;

struct Node {
    i64 dis;
    int pos;
    bool operator<(const Node &x) const {
        return x.dis < dis;
    }
};

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, m, k;
    std::cin >> n >> m >> k;
    std::vector<std::vector<std::array<int, 2>>> adj(n + 1);
    for (int i = 1; i <= m; i++) {
        int u, v, w;
        std::cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }
    std::vector<int> start(n + 1, -1);
    for (int i = 1; i <= k; i++) {
        int p, t;
        std::cin >> p >> t;
        start[p] = t;
    }

    std::vector<int> ans(n + 1, 2e6 + 10);

    auto calc = [&](int u) -> void {
        std::priority_queue<Node> q;
        std::vector<int> dis(n + 1, 2e6 + 10);
        std::vector<bool> vis(n + 1, false);
        dis[u] = start[u];
        q.push(Node{dis[u], u});
        while (!q.empty()) {
            Node tmp = q.top();
            q.pop();
            int x = tmp.pos;
            i64 d = tmp.dis;
            if (!vis[x]) {
                vis[x] = true;
                for (auto [v, w] : adj[x]) {
                    if (dis[v] > dis[x] + w) {
                        dis[v] = dis[x] + w;
                        q.push(Node{dis[v], v});
                    }
                }
            }
        }
        for (int i = 1; i <= n; i++) {
            ans[i] = std::min(ans[i], dis[i]);
        }
    };

    for (int i = 1; i <= n; i++) {
        if (start[i] != -1) {
            calc(i);
        }
    }
    i64 mx = 0;
    for (int i = 1; i <= n; i++) {
        mx = std::max<i64>(mx, ans[i]);
    }
    std::cout << mx << "\n";

    return 0;
}
