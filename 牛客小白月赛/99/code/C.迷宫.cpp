#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, m;
    std::cin >> n >> m;
    int sr, sc, er, ec;
    std::vector g(n, std::vector<char>(m));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            std::cin >> g[i][j];
            if (g[i][j] == 'S') {
                sr = i;
                sc = j;
            } else if (g[i][j] == 'E') {
                er = i;
                ec = j;
            }
        }
    }

    std::vector viss(n, std::vector<bool>(m, false));
    std::vector vise(n, std::vector<bool>(m, false));
    std::set<int> ssr, ssc, eer, eec;

    auto valid = [&](int x, int y, int c) -> bool {
        if (x >= 0 and x < n and y >= 0 and y < m and g[x][y] != '#') {
            if (c == 1) {
                return not viss[x][y];
            } else {
                return not vise[x][y];
            }
        }
        return false;
    };

    constexpr int dx[] = {0, -1, 1, 0};
    constexpr int dy[] = {1, 0, 0, -1};

    auto bfs = [&](int x, int y, int c) -> void {
        std::queue<std::pair<int, int>> q;
        q.push({x, y});
        while (not q.empty()) {
            auto [nx, ny] = q.front();
            q.pop();
            if (c == 1) {
                if (viss[nx][ny]) {
                    continue;
                }
                viss[nx][ny] = true;
                ssr.insert(nx);
                ssc.insert(ny);
            } else {
                if (vise[nx][ny]) {
                    continue;
                }
                vise[nx][ny] = true;
                eer.insert(nx);
                eec.insert(ny);
            }
            for (int i = 0; i < 4; i++) {
                int tx = nx + dx[i];
                int ty = ny + dy[i];
                if (valid(tx, ty, c)) {
                    q.push({tx, ty});
                }
            }
        }
    };

    bfs(sr, sc, 1);
    bfs(er, ec, 2);

    for (auto x : ssr) {
        for (auto y : eer) {
            if (std::abs(x - y) <= 1) {
                std::cout << "YES";
                return 0;
            }
        }
    }
    for (auto x : ssc) {
        for (auto y : eec) {
            if (std::abs(x - y) <= 1) {
                std::cout << "YES";
                return 0;
            }
        }
    }
    std::cout << "NO";

    return 0;
}
