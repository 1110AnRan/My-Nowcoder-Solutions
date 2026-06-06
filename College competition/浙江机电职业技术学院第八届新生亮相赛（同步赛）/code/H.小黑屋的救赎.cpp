#include <bits/stdc++.h>

int dirx4[4] = {0, 1, 0, -1};
int diry4[4] = {1, 0, -1, 0};

char a[15][15];
int vis[15][15];
int n, m, p, k, flag;

void dfs(int x, int y, int hp, int lk) {
    if (a[x][y] == 'e') {
        flag = 1;
        return;
    }
    if (hp == 0) {
        return;
    }
    for (int i = 0; i < 4; i++) {
        int xx = x + dirx4[i];
        int yy = y + diry4[i];
        if (xx >= 1 and xx <= n and yy >= 1 and yy <= m and vis[xx][yy] == 0) {
            if (a[xx][yy] == 'r' or a[xx][yy] == 'e') {
                vis[xx][yy] = 1;
                dfs(xx, yy, hp - 1, lk);
                vis[xx][yy] = 0;
            } else if (a[xx][yy] == 'd' and lk != 0) {
                vis[xx][yy] = 1;
                dfs(xx, yy, hp - 1, lk - 1);
                vis[xx][yy] = 0;
            } else {
                continue;
            }
            if (flag == 1) {
                return;
            }
        }
    }
}

void solve() {
    std::cin >> n >> m >> p >> k;
    int stx, sty;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            std::cin >> a[i][j];
            if (a[i][j] == 's') {
                stx = i, sty = j;
            }
        }
    }
    vis[stx][sty] = 1;
    flag = 0;
    dfs(stx, sty, p, k);
    std::cout << (flag ? "YES" : "NO") << "\n";
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    while (t--) {
        solve();
    }
    return 0;
}
