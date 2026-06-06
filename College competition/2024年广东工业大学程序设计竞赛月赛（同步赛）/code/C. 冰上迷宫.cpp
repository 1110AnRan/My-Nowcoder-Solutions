#include <bits/stdc++.h>

using i64 = long long;

int dx[] = {-1, 0, 0, 1};
int dy[] = {0, 1, -1, 0};

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, m;
    std::cin >> n >> m;
    std::vector g(n + 1, std::vector<char>(m + 1));
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            std::cin >> g[i][j];
        }
    }

    int sx, sy, cx, cy;
    std::cin >> sx >> sy >> cx >> cy;

    std::vector vis(n + 1, std::vector<bool>(m + 1, false));
    std::queue<std::pair<int, int>> q;
    q.push({sx, sy});

    int ok = 0;

    auto check = [&](int x, int y) -> bool {
        if (x >= 1 and x <= n and y >= 1 and y <= m and (g[x][y] == '#' or (x == cx and y == cy))) {
            return true;
        }
        return false;
    };
    while (q.size()) {
        auto [x, y] = q.front();
        q.pop();
        if (x == cx and y == cy) {
            ok = 1;
            break;
        }
        if (vis[x][y]) {
            continue;
        }
        vis[x][y] = true;
        for (int i = 0, nx, ny; i < 4; i++) {
            nx = x + dx[i];
            ny = y + dy[i];
            if (check(nx, ny)) {
                q.push({nx, ny});
            }
        }
    }
    if (ok) {
        std::cout << "YES\n";
    } else {
        std::cout << "NO\n";
    }

    return 0;
}
