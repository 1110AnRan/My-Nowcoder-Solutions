#include <bits/stdc++.h>

using i32 = int;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    i32 n, m;
    std::cin >> n >> m;
    std::vector grid(n + 1, std::vector<i32>(n + 1));
    i32 sum1 = 0, sum2 = 0;
    for (i32 i = 0; i < m; i++) {
        i32 x, y, z;
        std::cin >> x >> y >> z;
        grid[x][y] += z;
        sum2 += z;
    }
    bool islive = true;
    i32 px = 0, py = 0;
    for (i32 i = 0; i < n; i++) {
        char ch;
        std::cin >> ch;
        if (ch == 'M') {
            i32 x, y;
            std::cin >> x >> y;
            if (islive) {
                sum1 += grid[x][y];
                sum2 -= grid[x][y];
                grid[x][y] = 0;
            }
            px = x;
            py = y;
        } else if (ch == 'D') {
            islive = false;
            grid[px][py] += sum1 / 2;
            sum2 += sum1 / 2;
            sum1 = 0;
        } else {
            islive = true;
            px = 0, py = 0;
        }
    }
    std::cout << sum1 << " " << sum2;

    return 0;
}
