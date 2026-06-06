#include <bits/stdc++.h>

using i32 = int;

char g[1005][1005];

void solve() {
    i32 n;
    std::cin >> n;
    for (i32 i = 1; i <= n; i++) {
        for (i32 j = 1; j <= 4; j++) {
            std::cin >> g[i][j];
        }
    }
    for (i32 i = n - 1; i >= 1; i--) {
        for (i32 j = 1; j <= 4; j++) {
            if (g[i][j] == '1') {
                if (j == 1 or j == 3) {
                    if (g[i + 1][j + 1] == '1') {
                        std::swap(g[i + 1][j], g[i][j]);
                    }
                } else if (j == 2 or j == 4) {
                    if (g[i + 1][j - 1] == '1') {
                        std::swap(g[i + 1][j], g[i][j]);
                    }
                }
            }
        }
    }
    for (i32 i = 1; i <= n; i++) {
        for (i32 j = 1; j <= 4; j++) {
            std::cout << g[i][j];
        }
        std::cout << "\n";
    }
}

int main() {
    std::cin.tie(nullptr);
    i32 t = 1;
    while (t--) {
        solve();
    }
    return 0;
}
