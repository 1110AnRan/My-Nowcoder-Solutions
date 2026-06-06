#include <bits/stdc++.h>

bool vis[10][10];

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n;
    std::cin >> n;
    std::vector g(n + 1, std::vector<char>(n + 1));
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            std::cin >> g[i][j];
        }
    }
    std::vector<std::pair<int, int>> v;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (g[i][j] == '.') {
                v.push_back({i, j});
            }
        }
    }
    auto valid = [&](int x, int y, std::vector<std::vector<char>> grid) -> bool {
        return x >= 1 and x <= n and y >= 1 and y <= n and
            not vis[x][y] and (grid[x][y] == '.' or grid[x][y] == 't');
    };
    auto dfs = [&](auto &&self, int x, int y, std::vector<std::vector<char>> grid) -> bool {
        if (x == n and y == n) {
            return true;
        }
        vis[x][y] = true;
        bool found = false;
        if (valid(x - 1, y, grid)) {
            found |= self(self, x - 1, y, grid);
        }
        if (valid(x + 1, y, grid)) {
            found |= self(self, x + 1, y, grid);
        }
        if (valid(x, y - 1, grid)) {
            found |= self(self, x, y - 1, grid);
        }
        if (valid(x, y + 1, grid)) {
            found |= self(self, x, y + 1, grid);
        }
        if (not found) {
            vis[x][y] = false;
        }
        return found;
    };
    if (dfs(dfs, 1, 1, g)) {
        for (int i = 0; i < (int)v.size(); i++) {
            auto ng = g;
            ng[v[i].first][v[i].second] = 'x';
            memset(vis, false, sizeof vis);
            if (not dfs(dfs, 1, 1, ng)) {
                std::cout << 1;
                return 0;
            }
        }
        for (int i = 0; i < (int)v.size(); i++) {
            for (int j = i + 1; j < (int)v.size(); j++) {
                auto ng = g;
                ng[v[i].first][v[i].second] = 'x';
                ng[v[j].first][v[j].second] = 'x';
                memset(vis, false, sizeof vis);
                if (not dfs(dfs, 1, 1, ng)) {
                    std::cout << 2;
                    return 0;
                }
            }
        }
        std::cout << 3;
    }
    return 0;
}
