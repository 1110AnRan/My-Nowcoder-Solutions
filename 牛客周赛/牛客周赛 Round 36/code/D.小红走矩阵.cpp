#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, m;
    std::cin >> n >> m;
    std::vector grid(n + 1, std::vector<char>(m + 1));
    std::vector dist(n + 1, std::vector<int>(m + 1, -1));
    std::vector vis(n + 1, std::vector<bool>(m + 1));
    int dx[] = {-1, 0, 0, 1};
    int dy[] = {0, -1, 1, 0};

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            std::cin >> grid[i][j];
        }
    }
    if (n == 1 and m == 1) {
        std::cout << 0;
        return 0;
    }

    std::queue<std::pair<int, int>> q;
    q.push({1, 1});
    dist[1][1] = 0;
    while (not q.empty()) {
        auto [cx, cy] = q.front();
        q.pop();
        if (vis[cx][cy]) {
            continue;
        }
        vis[cx][cy] = true;
        for (int i = 0; i < 4; i++) {
            int nx = cx + dx[i];
            int ny = cy + dy[i];
            if (nx >= 1 and nx <= n and ny >= 1 and ny <= m and
                not vis[nx][ny] and grid[cx][cy] != grid[nx][ny]) {
                dist[nx][ny] = dist[cx][cy] + 1;
                q.push({nx, ny});
            }
        }
    }
    std::cout << dist[n][m];

    return 0;
}
