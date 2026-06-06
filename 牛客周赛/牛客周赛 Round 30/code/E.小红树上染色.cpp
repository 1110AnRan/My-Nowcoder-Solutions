#include <bits/stdc++.h>

using i64 = long long;

constexpr int MOD = 1000000007;

void dfs(int u, int parent, const std::vector<std::vector<int>>& graph, std::vector<std::array<int, 2>>& dp) {
    dp[u][0] = dp[u][1] = 1;
    for (int v : graph[u]) {
        if (v == parent) {
            continue;
        }
        dfs(v, u, graph, dp);
        dp[u][0] = (1LL * dp[u][0] * (dp[v][0] + dp[v][1])) % MOD;
        dp[u][1] = (1LL * dp[u][1] * dp[v][0]) % MOD;
    }
}

void solve() {
    int n;
    std::cin >> n;
    std::vector<std::vector<int>> graph(n + 1);
    for (int i = 0; i < n - 1; i++) {
        int u, v;
        std::cin >> u >> v;
        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    std::vector<std::array<int, 2>> dp(n + 1);
    dfs(1, -1, graph, dp);
    std::cout << (dp[1][0] + dp[1][1]) % MOD << "\n";
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    while (t--) {
        solve();
    }

    return 0;
}
