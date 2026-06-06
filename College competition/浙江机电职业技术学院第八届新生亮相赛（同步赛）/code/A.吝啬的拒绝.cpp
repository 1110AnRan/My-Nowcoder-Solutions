#include <bits/stdc++.h>

constexpr int inf = 1 << 29;

int b[2000][2000];
int now[2000];

void solve() {
    int n, p, c;
    std::cin >> n >> p >> c;
    for (int i = 1; i <= p; i++) {
        for (int j = 1; j <= p; j++) {
            b[i][j] = inf;
        }
    }
    for (int i = 1; i <= p; i++) {
        b[i][i] = 0;
    }
    for (int i = 1; i <= n; i++) {
        std::cin >> now[i];
    }
    for (int i = 1; i <= c; i++) {
        int u, v, w;
        std::cin >> u >> v >> w;
        b[u][v] = b[v][u] = std::min(b[v][u], w);
    }
    for (int k = 1; k <= p; k++) {
        for (int i = 1; i <= p; i++) {
            for (int j = 1; j <= p; j++) {
                b[i][j] = std::min(b[i][j], b[i][k] + b[k][j]);
            }
        }
    }
    int ans = inf;
    for (int i = 1; i <= p; i++) {
        int sum = 0;
        for (int j = 1; j <= n; j++) {
            sum += b[i][now[j]];
        }
        ans = std::min(ans, sum);
    }
    std::cout << ans << "\n";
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
