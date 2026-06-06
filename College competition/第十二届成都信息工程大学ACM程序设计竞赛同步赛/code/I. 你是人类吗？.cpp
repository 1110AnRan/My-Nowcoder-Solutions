#include <bits/stdc++.h>

using i32 = int;

int main() {
    std::cin.tie(nullptr);
    i32 n, m, x;
    char ch;
    std::cin >> n >> m >> x >> ch;
    std::vector<std::vector<char>> grid((n + 1) * x, std::vector<char>((m + 1) * x));
    for (i32 i = 1; i <= n * x; i++) {
        for (i32 j = 1; j <= m * x; j++) {
            std::cin >> grid[i][j];
        }
    }
    std::vector<std::string> ans(n + 1, std::string(m + 1, '0'));
    for (i32 i = 1; i <= n * x; i++) {
        for (i32 j = 1; j <= m * x; j++) {
            if (grid[i][j] == ch) {
                ans[(i + x - 1) / x][(j + x - 1) / x] = '1';
            }
        }
    }
    for (i32 i = 1; i <= n; i++) {
        for (i32 j = 1; j <= m; j++) {
            std::cout << ans[i][j];
        }
        std::cout << "\n";
    }
    return 0;
}
