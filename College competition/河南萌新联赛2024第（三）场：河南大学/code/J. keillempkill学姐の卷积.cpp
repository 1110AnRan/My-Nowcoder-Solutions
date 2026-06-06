#include <bits/stdc++.h>

using i32 = int;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    i32 n, m;
    std::cin >> n >> m;
    std::vector a(n + 1, std::vector<i32>(n + 1));
    std::vector b(m + 1, std::vector<i32>(m + 1));
    for (i32 i = 1; i <= n; i++) {
        for (i32 j = 1; j <= n; j++) {
            std::cin >> a[i][j];
        }
    }
    for (i32 i = 1; i <= m; i++) {
        for (i32 j = 1; j <= m; j++) {
            std::cin >> b[i][j];
        }
    }

    std::vector ans(m - n + 2, std::vector<i32>(m - n + 2));
    for (i32 i = 1; i <= m - n + 1; i++) {
        for (i32 j = 1; j <= m - n + 1; j++) {
            for (i32 r = 1; r <= n; r++) {
                for (i32 c = 1; c <= n; c++) {
                    ans[i][j] += a[r][c] * b[r + i - 1][c + j - 1];
                }
            }
        }
    }

    for (i32 i = 1; i <= m - n + 1; i++) {
        for (i32 j = 1; j <= m - n + 1; j++) {
            std::cout << ans[i][j] << " ";
        }
        std::cout << "\n";
    }

    return 0;
}
