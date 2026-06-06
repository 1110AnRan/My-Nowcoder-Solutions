#include <bits/stdc++.h>

using i32 = int;

char a[2005][2005];
i32 path[2005][2005];

void solve() {
    i32 n, m;
    std::cin >> n >> m;
    for (i32 i = 1; i <= n; i++) {
        for (i32 j = 1; j <= m; j++) {
            std::cin >> a[i][j];
        }
    }
    std::memset(path, -1, sizeof path);
    path[n][m] = 0;
    auto vaild = [&](i32 x, i32 y) {
        return x >= 1 and x <= n and y >= 1 and y <= m;
    };
    auto bfs = [&]() {
        std::queue<std::pair<i32, i32>> q;
        q.push({n, m});
        while (not q.empty()) {
            auto [x, y] = q.front();
            q.pop();
            if (a[x][y] == 'L' and vaild(x, y + 1)) {
                path[x][y + 1] = path[x][y] + 1;
                q.push({x, y + 1});
            } else if (a[x][y] == 'R' and vaild(x, y - 1)) {
                path[x][y - 1] = path[x][y] + 1;
                q.push({x, y - 1});
            } else if (a[x][y] == 'U' and vaild(x + 1, y)) {
                path[x + 1][y] = path[x][y] + 1;
                q.push({x + 1, y});
            } else if (a[x][y] == 'D' and vaild(x - 1, y)) {
                path[x - 1][y] = path[x][y] + 1;
                q.push({x - 1, y});
            }
        }
    };
    bfs();
    for (i32 i = 1; i <= n; i++) {
        for (i32 j = 1; j <= m; j++) {
            std::cout << path[i][j] << ' ';
        }
        std::cout << "\n";
    }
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
