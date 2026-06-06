#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, m, x;
    std::cin >> n >> m >> x;
    std::vector a(n + 1, std::vector<int>(m + 1));
    i64 sum1 = 0;
    i64 sum2 = 0;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            std::cin >> a[i][j];
            sum1 += a[i][j];
            if (i == 1) {
                sum2 ^= a[i][j];
            }
        }
    }
    if (sum1 != x) {
        std::cout << "wrong answer";
    } else {
        for (int i = 2; i <= n; i++) {
            i64 temp = 0;
            for (int j = 1; j <= m; j++) {
                temp ^= a[i][j];
            }
            if (temp != sum2) {
                std::cout << "wrong answer";
                return 0;
            }
        }
        for (int j = 1; j <= m; j++) {
            i64 temp = 0;
            for (int i = 1; i <= n; i++) {
                temp ^= a[i][j];
            }
            if (temp != sum2) {
                std::cout << "wrong answer";
                return 0;
            }
        }
        std::cout << "accepted";
    }

    return 0;
}
