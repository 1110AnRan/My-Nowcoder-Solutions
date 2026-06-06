#include <bits/stdc++.h>

const int MAXN = 510;
int n, m;
int a[MAXN][MAXN];
bool vis[MAXN][MAXN];
int dx[] = {0, 1, 0, 0, -1};
int dy[] = {0, 0, -1, 1, 0};
char dir[] = {'a', 'D', 'L', 'R', 'U'};

struct node {
    int path;
    int x, y;
    std::string ans;
};

void bfs() {
    std::queue<node> q;
    q.push({0, 1, 1, ""});
    while (not q.empty()) {
        auto e = q.front();
        q.pop();
        if (e.x == n and e.y == m) {
            std::cout << e.path << '\n';
            std::cout << e.ans;
            return;
        }
        if (vis[e.x][e.y]) {
            continue;
        }
        vis[e.x][e.y] = 1;
        for (int i = 1; i <= 4; i++) {
            int nx = e.x + dx[i];
            int ny = e.y + dy[i];
            if (nx >= 1 and nx <= n and ny >= 1 and ny <= m and a[nx][ny] == 0) {
                std::string s = e.ans + dir[i];
                q.push({e.path + 1, nx, ny, s});
            }
        }
    }
    std::cout << -1;
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        std::string s;
        std::cin >> s;
        for (int j = 0; j < (int)s.size(); j++) {
            a[i][j + 1] = s[j] - '0';
        }
    }
    if (a[1][1] == 1) {
        std::cout << -1 << "\n";
        return 0;
    }
    bfs();
    return 0;
}
