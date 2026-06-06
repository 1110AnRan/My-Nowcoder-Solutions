#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

constexpr int N = 505;

char grid[N][N];
bool vis[N][N];
int n, m;

bool isarea(int x, int y) {
    return x >= 1 and x <= n and y >= 1 and y <= m
        and x + 4 >= 1 and x + 4 <= n and y + 2 >= 1 and y + 2 <= m;
}

bool isright1(int x, int y) {
    return grid[x][y] == '#' and not vis[x][y]
        and grid[x][y + 1] == '#' and not vis[x][y + 1]
        and grid[x][y + 2] == '#' and not vis[x][y + 2]
        and grid[x + 1][y] == '#' and not vis[x + 1][y]
        and grid[x + 2][y] == '#' and not vis[x + 2][y]
        and grid[x + 3][y] == '#' and not vis[x + 3][y]
        and grid[x + 4][y] == '#' and not vis[x + 4][y]
        and grid[x + 1][y + 2] == '#' and not vis[x + 1][y + 2]
        and grid[x + 2][y + 1] == '#' and not vis[x + 2][y + 1]
        and grid[x + 2][y + 2] == '#' and not vis[x + 2][y + 2]
        and isarea(x, y);
}

void set1(int x, int y) {
    vis[x][y] = true;
    vis[x][y + 1] = true;
    vis[x][y + 2] = true;
    vis[x + 1][y] = true;
    vis[x + 2][y] = true;
    vis[x + 3][y] = true;
    vis[x + 4][y] = true;
    vis[x + 1][y + 2] = true;
    vis[x + 2][y + 1] = true;
    vis[x + 2][y + 2] = true;
}

bool isright2(int x, int y) {
    return grid[x][y] == '#' and not vis[x][y]
        and grid[x][y + 1] == '#' and not vis[x][y + 1]
        and grid[x][y + 2] == '#' and not vis[x][y + 2]
        and grid[x + 1][y + 2] == '#' and not vis[x + 1][y + 2]
        and grid[x + 2][y + 1] == '#' and not vis[x + 2][y + 1]
        and grid[x + 2][y + 2] == '#' and not vis[x + 2][y + 2]
        and grid[x + 3][y + 2] == '#' and not vis[x + 3][y + 2]
        and grid[x + 4][y + 2] == '#' and not vis[x + 4][y + 2]
        and isarea(x, y);
}

void set2(int x, int y) {
    vis[x][y] = true;
    vis[x][y + 1] = true;
    vis[x][y + 2] = true;
    vis[x + 1][y + 2] = true;
    vis[x + 2][y + 1] = true;
    vis[x + 2][y + 2] = true;
    vis[x + 3][y + 2] = true;
    vis[x + 4][y + 2] = true;
}

bool isright3(int x, int y) {
    return grid[x][y] == '#' and not vis[x][y]
        and grid[x][y + 1] == '#' and not vis[x][y + 1]
        and grid[x][y + 2] == '#' and not vis[x][y + 2]
        and grid[x + 1][y] == '#' and not vis[x + 1][y]
        and grid[x + 2][y] == '#' and not vis[x + 2][y]
        and grid[x + 3][y] == '#' and not vis[x + 3][y]
        and grid[x + 4][y] == '#' and not vis[x + 4][y]
        and grid[x + 1][y + 2] == '#' and not vis[x + 1][y + 2]
        and grid[x + 2][y + 1] == '#' and not vis[x + 2][y + 1]
        and grid[x + 2][y + 2] == '#' and not vis[x + 2][y + 2]
        and grid[x + 3][y + 2] == '#' and not vis[x + 3][y + 2]
        and grid[x + 4][y + 1] == '#' and not vis[x + 4][y + 1]
        and grid[x + 4][y + 2] == '#' and not vis[x + 4][y + 2]
        and isarea(x, y);
}

void set3(int x, int y) {
    vis[x][y] = true;
    vis[x][y + 1] = true;
    vis[x][y + 2] = true;
    vis[x + 1][y] = true;
    vis[x + 2][y] = true;
    vis[x + 3][y] = true;
    vis[x + 4][y] = true;
    vis[x + 1][y + 2] = true;
    vis[x + 2][y + 1] = true;
    vis[x + 2][y + 2] = true;
    vis[x + 3][y + 2] = true;
    vis[x + 4][y + 1] = true;
    vis[x + 4][y + 2] = true;
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            std::cin >> grid[i][j];
        }
    }
    int ans1 = 0, ans2 = 0, ans3 = 0;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (not vis[i][j] and grid[i][j] == '#') {
                if (isright1(i, j) and isright2(i, j)) {
                    if (isright1(i + 1, j - 2)) {
                        ++ans1;
                        set1(i + 1, j - 2);
                    } else if (isright2(i + 1, j - 2)) {
                        ++ans2;
                    }
                }
            }
        }
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (not vis[i][j] and grid[i][j] == '#') {
                if (isright3(i, j)) {
                    ans3++;
                    set3(i, j);
                }
                if (isright2(i, j)) {
                    ans2++;
                    set2(i, j);
                }
                if (isright1(i, j)) {
                    ans1++;
                    set1(i, j);
                }
            }
        }
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            std::cout << (vis[i][j] ? 1 : 0);
        }
        std::cout << "\n";
    }
    std::cout << ans1 << ' ' << ans2 << ' ' << ans3 << "\n";
    return 0;
}
