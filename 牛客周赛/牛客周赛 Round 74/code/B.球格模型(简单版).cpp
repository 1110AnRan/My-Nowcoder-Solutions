#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, m, k;
    std::cin >> n >> m >> k;
    if (k < std::max(n, m)) {
        std::cout << -1 << "\n";
    } else {
        std::vector g(n + 1, std::vector<int>(m + 1));
        if (n == m) {
            for (int i = 1; i <= n; i++) {
                g[i][i] = 1;
                k--;
            }
            g[1][1] += k;
        } else if (n < m) {
            for (int i = 1; i <= n; i++) {
                g[i][i] = 1;
                k--;
            }
            for (int i = n + 1; i <= m; i++) {
                g[n][i] = 1;
                k--;
            }
            g[1][1] += k;
        } else {
            for (int i = 1; i <= m; i++) {
                g[i][i] = 1;
                k--;
            }
            for (int i = m + 1; i <= n; i++) {
                g[i][m] = 1;
                k--;
            }
            g[1][1] += k;
        }
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= m; j++) {
                std::cout << g[i][j] << " \n"[j == m];
            }
        }
    }

    return 0;
}
