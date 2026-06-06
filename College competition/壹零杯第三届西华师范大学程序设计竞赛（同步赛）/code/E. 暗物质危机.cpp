#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

char grid[1001][1001];
int dis[1001][1001];
int dis1[1001][1001];
int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, 1, -1};

void solve() {
    int n, m;
    std::cin >> n >> m;
    int startx = 0, starty = 0;
    int endx = 0, endy = 0;
    std::queue<std::array<int, 2>> q;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            std::cin >> grid[i][j];
            dis[i][j] = 2e6;
            dis1[i][j] = 2e6;
            if (grid[i][j] == 'A') {
                startx = i;
                starty = j;
            }
            if (grid[i][j] == 'E') {
                endx = i;
                endy = j;
            }
            if (grid[i][j] == '*') {
                q.push({i, j});
                dis[i][j] = 0;
            }
        }
    }

    while (not q.empty()) {
        auto p = q.front();
        q.pop();
        for (int i = 0; i < 4; i++) {
            int x = p[0] + dx[i], y = p[1] + dy[i];
            if (x < 1 or x > n or y < 1 or y > m or grid[x][y] == '#') {
                continue;
            }
            if (dis[x][y] > dis[p[0]][p[1]] + 1) {
                dis[x][y] = dis[p[0]][p[1]] + 1;
                q.push({x, y});
            }
        }
    }

    q.push({startx, starty});
    dis1[startx][starty] = 0;
    while (not q.empty()) {
        auto p = q.front();
        q.pop();
        for (int i = 0; i < 4; i++) {
            int x = p[0] + dx[i], y = p[1] + dy[i];
            if (x < 1 or x > n or y < 1 or y > m or grid[x][y] == '#' or dis1[p[0]][p[1]] + 1 >= dis[x][y]) {
                continue;
            }
            if (dis1[x][y] > dis1[p[0]][p[1]] + 1) {
                dis1[x][y] = dis1[p[0]][p[1]] + 1;
                q.push({x, y});
            }
        }
    }

    std::cout << (dis1[endx][endy] == 2e6 ? -1 : dis1[endx][endy]) << "\n";
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
