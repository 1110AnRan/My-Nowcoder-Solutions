#include <bits/stdc++.h>

using i32 = int;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    i32 n, m;
    std::cin >> n >> m;
    std::vector<std::string> grid(n);
    for (int i = 0; i < n; i++) {
        std::cin >> grid[i];
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (grid[i][j] == '*') {
                std::cout << -1 << " ";
            } else {
                int cnt = 0;
                for (int di = -1; di <= 1; di++) {
                    for (int dj = -1; dj <= 1; dj++) {
                        if (di == 0 and dj == 0) {
                            continue;
                        }
                        int ni = i + di, nj = j + dj;
                        if (ni >= 0 and ni < n and nj >= 0 and nj < m and grid[ni][nj] == '*') {
                            cnt++;
                        }
                    }
                }
                std::cout << cnt << " ";
            }
        }
        std::cout << "\n";
    }

    return 0;
}
