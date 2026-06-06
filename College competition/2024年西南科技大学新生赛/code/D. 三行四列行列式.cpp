#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;
    std::vector g(n + 1, std::vector<int>(n + 1));
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            std::cin >> g[i][j];
        }
    }
    int x, y;
    std::cin >> x >> y;
    std::vector<int> a = g[x], b;
    for (int i = 0; i < int(a.size()) - 1; i++) {
        a[i] = a[i + 1];
    }
    a.pop_back();
    for (int i = 1; i <= n; i++) {
        b.push_back(g[i][y]);
    }
    i64 sum = std::ceil((1.0 * a[x - 1] + b[y - 1]) / 2);
    for (int i = 0; i < n; i++) {
        g[i + 1][y] = a[i];
    }
    for (int i = 0; i < n; i++) {
        g[x][i + 1] = b[i];
    }
    g[x][y] = sum;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            std::cout << g[i][j] << " ";
        }
        std::cout << "\n";
    }

    return 0;
}
