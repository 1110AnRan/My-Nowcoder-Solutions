#include <bits/stdc++.h>

using i32 = int;

int n;
int a[505][505];
bool vis[505][505];
constexpr std::pair<i32, i32> dirs[] = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};

void dfs(int x, int y, int z) {
    if (a[x][y] > z or vis[x][y] or vis[n][n]) {
        return;
    }
    vis[x][y] = true;
    for (auto [dx, dy] : dirs) {
        int nx = x + dx;
        int ny = y + dy;
        if (nx < 1 or nx > n or ny < 1 or ny > n or vis[nx][ny] or a[x][y] > z) {
            continue;
        }
        dfs(nx, ny, z);
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> n;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            std::cin >> a[i][j];
        }
    }

    if (n == 1) {
        std::cout << a[1][1] << "\n";
        return 0;
    }

    int l = 1, r = 1e9, ans = 1e9;
    while (l <= r) {
        int md = (l + r) / 2;
        std::memset(vis, 0, sizeof(vis));
        dfs(1, 1, md);
        if (vis[n][n]) {
            ans = std::min(ans, md);
            r = md - 1;
        } else {
            l = md + 1;
        }
    }
    std::cout << ans << "\n";

    return 0;
}
