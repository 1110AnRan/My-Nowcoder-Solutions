#include <bits/stdc++.h>

using i64 = long long;
using Pii = std::pair<int, int>;

const int MAXN = 810, MAXM = 15;
int n, m, k;
int cnt[MAXN];
int path[MAXN][MAXM];
bool vis[MAXN][MAXM];
std::vector<Pii> e[MAXN];

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> n >> m >> k;
    for (int i = 1; i <= n; i++) {
        std::cin >> cnt[i];
    }
    for (int i = 1; i <= m; i++) {
        int u, v, w;
        std::cin >> u >> v >> w;
        e[u].push_back({v, w});
        e[v].push_back({u, w});
    }

    std::memset(path, 0x3f, sizeof(path));
    path[1][0] = 0;

    using T = std::array<int, 3>;
    std::priority_queue<T, std::vector<T>, std::greater<T>> pq;
    pq.push({0, 1, 0});
    while (pq.size()) {
        auto [dist, u, j] = pq.top();
        pq.pop();
        if (vis[u][j]) {
            continue;
        }
        vis[u][j] = 1;
        for (auto i : e[u]) {
            int v = i.first;
            int w = i.second;
            int p = j + cnt[u];
            if (p <= k and path[u][j] + w < path[v][p]) {
                path[v][p] = path[u][j] + w;
                pq.push({path[v][p], v, p});
            }
        }
    }
    int ans = 2e9;
    for (int i = 0; i <= k; i++) {
        ans = std::min(ans, path[n][i]);
    }
    if (ans > 1e9) {
        ans = -1;
    }
    std::cout << ans << "\n";
    return 0;
}
