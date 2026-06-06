#include <bits/stdc++.h>

void solve() {
    int n, m;
    std::cin >> n >> m;
    std::vector a(n + 10, std::vector<int>(m + 10));
    std::vector vis(n + 10, std::vector<bool>(m + 10, false));
    int b = 0;
    int cur = 1;
    while (not vis[b][b] and cur <= n * m) {
        for (int i = 0; i < m; i++) {
            if (not vis[b][i]) {
                a[b][i] = cur++;
                vis[b][i] = true;
            }
        }
        for (int i = 0; i < n; i++) {
            if (m - 1 - b >= 0 and m - 1 - b <= m
                and not vis[i][m - 1 - b]) {
                a[i][m - 1 - b] = cur++;
                vis[i][m - 1 - b] = true;
            }
        }
        for (int i = m - 1; i >= 0; i--) {
            if (n - 1 - b >= 0 and n - 1 - b <= n
                and not vis[n - 1 - b][i]) {
                a[n - 1 - b][i] = cur++;
                vis[n - 1 - b][i] = true;
            }
        }
        for (int i = n - 1; i >= 0; i--) {
            if (not vis[i][b]) {
                a[i][b] = cur++;
                vis[i][b] = true;
            }
        }
        b++;
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            std::cout << a[i][j] << " ";
        }
        std::cout << "\n";
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t = 1;
    // std::cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
