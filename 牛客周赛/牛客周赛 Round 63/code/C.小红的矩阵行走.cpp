#include <bits/stdc++.h>
using i32 = int;
using i64 = long long;
using pii = std::pair<i64, i64>;

void solve() {
    i32 n, m;
    std::cin >> n >> m;
    std::vector a(n + 1, std::vector<i32>(m + 1));
    std::vector vis(n + 1, std::vector<bool>(m + 1));
    for (i32 i = 1; i <= n; i++) {
        for (i32 j = 1; j <= m; j++) {
            std::cin >> a[i][j];
        }
    }
    auto bfs = [&](i32 x, i32 y) -> void {
        std::queue<pii> q;
        q.push({x, y});
        while (q.size()) {
            auto [nx, ny] = q.front();
            q.pop();
            vis[nx][ny] = true;
            if (nx + 1 >= 1 and nx + 1 <= n and ny >= 1 and ny <= m and a[nx + 1][ny] == a[1][1]) {
                q.push({nx + 1, ny});
            }
            if (nx >= 1 and nx <= n and ny + 1 >= 1 and ny + 1 <= m and a[nx][ny + 1] == a[1][1]) {
                q.push({nx, ny + 1});
            }
        }
    };
    bfs(1, 1);
    if (vis[n][m]) {
        std::cout << "Yes\n";
    } else {
        std::cout << "No\n";
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    i32 t;
    std::cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
