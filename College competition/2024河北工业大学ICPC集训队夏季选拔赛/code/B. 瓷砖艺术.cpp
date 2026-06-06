#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, m;
    std::cin >> n >> m;

    std::vector g(n + 1, std::vector<char>(m + 1));
    std::vector vis(n + 1, std::vector<bool>(m + 1, false));
    std::map<char, int> mp;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            std::cin >> g[i][j];
        }
    }

    int dx[] = {-1, 0, 0, 1};
    int dy[] = {0, -1, 1, 0};

    auto valid = [&](int x, int y) -> bool {
        return x >= 1 and x <= n and y >= 1 and y <= m;
    };

    auto bfs = [&](int x, int y) -> void {
        std::vector<int> t(26, 0);
        std::queue<std::pair<int, int>> q;
        q.push({x, y});
        int cnt = 0;

        while (!q.empty()) {
            auto [nx, ny] = q.front();
            q.pop();
            if (vis[nx][ny]) {
                continue;
            }
            vis[nx][ny] = true;
            cnt++;
            t[g[nx][ny] - 'a']++;
            for (int i = 0; i < 4; i++) {
                int tx = nx + dx[i];
                int ty = ny + dy[i];
                if (valid(tx, ty) and g[tx][ty] != '#' and !vis[tx][ty]) {
                    q.push({tx, ty});
                }
            }
        }

        for (int i = 0; i < 26; i++) {
            if (t[i] >= (cnt + 1) / 2) {
                mp['a' + i]++;
                return;
            }
        }
    };

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (!vis[i][j] and g[i][j] != '#') {
                bfs(i, j);
            }
        }
    }

    for (char i = 'a'; i <= 'z'; i++) {
        if (mp[i]) {
            std::cout << i << ' ' << mp[i] << "\n";
        }
    }

    return 0;
}
