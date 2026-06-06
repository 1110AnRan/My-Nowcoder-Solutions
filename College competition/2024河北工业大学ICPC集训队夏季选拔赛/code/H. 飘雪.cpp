#include <bits/stdc++.h>
using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, m;
    char ch;
    std::cin >> n >> m >> ch;
    std::vector g(n + 1, std::vector<char>(m + 1));
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            std::cin >> g[i][j];
            g[i][j] = '0' + (9 - (g[i][j] - '0'));
        }
    }
    if (ch == 'N') {
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= m; j++) {
                std::cout << g[i][j];
            }
            std::cout << "\n";
        }
    } else {
        for (int i = n; i >= 1; i--) {
            for (int j = m; j >= 1; j--) {
                std::cout << g[i][j];
            }
            std::cout << "\n";
        }
    }
    return 0;
}
