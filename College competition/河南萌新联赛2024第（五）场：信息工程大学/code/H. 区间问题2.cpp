#include <bits/stdc++.h>

using i32 = int;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;
    const int MAXN = 1000010, MAX_L = 20;
    std::vector<int> log_2(MAXN);
    std::vector<std::vector<int>> stmax(MAXN, std::vector<int>(MAX_L));
    log_2[0] = -1;
    for (int i = 1; i <= n; i++) {
        std::cin >> stmax[i][0];
        log_2[i] = log_2[i >> 1] + 1;
    }
    for (int j = 1; (1 << j) <= n; j++) {
        for (int i = 1; i + (1 << j) - 1 <= n; i++) {
            stmax[i][j] = std::max(stmax[i][j - 1], stmax[i + (1 << (j - 1))][j - 1]);
        }
    }
    int q;
    std::cin >> q;
    while (q--) {
        int l, r;
        std::cin >> l >> r;
        int x = log_2[r - l + 1];
        std::cout << std::max(stmax[l][x], stmax[r - (1 << x) + 1][x]) << "\n";
    }
    return 0;
}
