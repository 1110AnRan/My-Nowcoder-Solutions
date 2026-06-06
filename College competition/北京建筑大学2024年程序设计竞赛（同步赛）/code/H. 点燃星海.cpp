#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int dx[] = {0, -1, 0, 0, 1};
    int dy[] = {0, 0, -1, 1, 0};

    int n, m;
    std::cin >> n >> m;
    std::vector<std::string> g(n + 1);
    std::vector vis(n + 1, std::vector<bool>(m + 1, false));
    for (int i = 1; i <= n; i++) {
        std::cin >> g[i];
        g[i] = " " + g[i];
    }

    int ans = 0;
    auto valid = [&](int x, int y) -> bool {
        if (x >= 1 and x <= n and y >= 1 and y <= m and not vis[x][y] and g[x][y] == '1') {
            return true;
        }
        return false;
    };
    auto bfs = [&](int i, int j) -> void {
        std::queue<std::pair<int, int>> q;
        q.push({i, j});
        while (not q.empty()) {
            auto [x, y] = q.front();
            q.pop();
            if (vis[x][y]) {
                continue;
            }
            vis[x][y] = true;
            if (x == 1 and (y != 1 and y != m)) {
                if (not vis[n][y] and g[n][y] == '1') {
                    q.push({n, y});
                }
                for (int i = 1; i <= 4; i++) {
                    if (i == 1) {
                        continue;
                    }
                    int nx = x + dx[i];
                    int ny = y + dy[i];
                    if (valid(nx, ny)) {
                        q.push({nx, ny});
                    }
                }
            } else if (x == n and (y != 1 and y != m)) {
                if (not vis[1][y] and g[1][y] == '1') {
                    q.push({1, y});
                }
                for (int i = 1; i <= 4; i++) {
                    if (i == 4) {
                        continue;
                    }
                    int nx = x + dx[i];
                    int ny = y + dy[i];
                    if (valid(nx, ny)) {
                        q.push({nx, ny});
                    }
                }
            } else if (x == 1 and y == 1) {
                if (not vis[n][y] and g[n][y] == '1') {
                    q.push({n, y});
                }
                if (not vis[1][m] and g[1][m] == '1') {
                    q.push({1, m});
                }
                for (int i = 1; i <= 4; i++) {
                    if (i == 1 or i == 2) {
                        continue;
                    }
                    int nx = x + dx[i];
                    int ny = y + dy[i];
                    if (valid(nx, ny)) {
                        q.push({nx, ny});
                    }
                }
            } else if (x == 1 and y == m) {
                if (not vis[n][y] and g[n][y] == '1') {
                    q.push({n, y});
                }
                if (not vis[1][1] and g[1][1] == '1') {
                    q.push({1, 1});
                }
                for (int i = 1; i <= 4; i++) {
                    if (i == 1 or i == 3) {
                        continue;
                    }
                    int nx = x + dx[i];
                    int ny = y + dy[i];
                    if (valid(nx, ny)) {
                        q.push({nx, ny});
                    }
                }
            } else if (x == n and y == 1) {
                if (not vis[n][m] and g[n][m] == '1') {
                    q.push({n, m});
                }
                if (not vis[1][1] and g[1][1] == '1') {
                    q.push({1, 1});
                }
                for (int i = 1; i <= 4; i++) {
                    if (i == 2 or i == 4) {
                        continue;
                    }
                    int nx = x + dx[i];
                    int ny = y + dy[i];
                    if (valid(nx, ny)) {
                        q.push({nx, ny});
                    }
                }
            } else if (x == n and y == m) {
                if (not vis[n][1] and g[n][1] == '1') {
                    q.push({n, 1});
                }
                if (not vis[1][m] and g[1][m] == '1') {
                    q.push({1, m});
                }
                for (int i = 1; i <= 4; i++) {
                    if (i == 3 or i == 4) {
                        continue;
                    }
                    int nx = x + dx[i];
                    int ny = y + dy[i];
                    if (valid(nx, ny)) {
                        q.push({nx, ny});
                    }
                }
            } else if ((x != 1 and x != n) and y == 1) {
                if (not vis[x][m] and g[x][m] == '1') {
                    q.push({x, m});
                }
                for (int i = 1; i <= 4; i++) {
                    if (i == 2) {
                        continue;
                    }
                    int nx = x + dx[i];
                    int ny = y + dy[i];
                    if (valid(nx, ny)) {
                        q.push({nx, ny});
                    }
                }
            } else if ((x != 1 and x != n) and y == m) {
                if (not vis[x][1] and g[x][1] == '1') {
                    q.push({x, 1});
                }
                for (int i = 1; i <= 4; i++) {
                    if (i == 3) {
                        continue;
                    }
                    int nx = x + dx[i];
                    int ny = y + dy[i];
                    if (valid(nx, ny)) {
                        q.push({nx, ny});
                    }
                }
            } else {
                for (int i = 1; i <= 4; i++) {
                    int nx = x + dx[i];
                    int ny = y + dy[i];
                    if (valid(nx, ny)) {
                        q.push({nx, ny});
                    }
                }
            }
        }
    };

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (not vis[i][j] and g[i][j] == '1') {
                bfs(i, j);
                ans++;
            }
        }
    }
    std::cout << ans;
    return 0;
}
