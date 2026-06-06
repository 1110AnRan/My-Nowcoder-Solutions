#include <bits/stdc++.h>

using i64 = long long;

constexpr int N = 50;
std::vector<int> e[N];
int a[N];
int ans;

void dfs(int u, int t) {
    ans = std::max(ans, t);
    for (auto v : e[u]) {
        a[v]++;
    }
    for (auto v : e[u]) {
        if (a[v] == 1) {
            dfs(v, t + 1);
        }
    }
    for (auto v : e[u]) {
        a[v]--;
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, m;
    std::cin >> n >> m;
    while (m--) {
        int u, v;
        std::cin >> u >> v;
        e[u].push_back(v);
        e[v].push_back(u);
    }
    for (int i = 1; i <= n; i++) {
        dfs(i, 1);
    }
    std::cout << ans << "\n";

    return 0;
}
