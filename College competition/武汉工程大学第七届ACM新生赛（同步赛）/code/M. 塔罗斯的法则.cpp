#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

struct Node {
    int x = 0, y = 0;
    Node() {
        y = std::numeric_limits<int>::max() / 2;
    }
};

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, m;
    std::cin >> n >> m;
    std::vector<std::vector<std::pair<int, int>>> adj(n + 1);
    for (int i = 0; i < m; i++) {
        int u, v, w;
        std::cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }

    int k;
    std::cin >> k;
    std::vector<int> cnt(n + 1);
    for (int i = 0; i < k; i++) {
        int p;
        std::cin >> p;
        cnt[p] = 1;
    }

    std::vector<Node> ans(n + 1);
    ans[n].y = 0;
    std::vector<bool> vis(n + 1);

    auto dfs = [&](auto &&self, int u, int fa) -> void {
        for (auto [v, w] : adj[u]) {
            if (v == fa or vis[v]) {
                continue;
            }
            vis[u] = true;
            self(self, v, u);
            vis[u] = false;

            if (ans[v].y < ans[u].y) {
                ans[u].y = ans[v].y + (w == 1);
                ans[u].x = ans[v].x + (cnt[v] == 1);
            } else if (ans[v].y == ans[u].y) {
                ans[u].y = ans[v].y + (w == 1);
                ans[u].x = std::max(ans[u].x, ans[v].x + (cnt[v] == 1));
            }
        }
    };

    dfs(dfs, 1, -1);
    std::cout << (ans[1].x >= ans[1].y ? "YES" : "NO") << "\n";

    return 0;
}
