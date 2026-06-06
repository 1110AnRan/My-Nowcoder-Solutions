#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;
    std::vector c(n + 1, std::vector<i64>(n + 1));
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            std::cin >> c[i][j];
        }
    }

    std::vector a(n + 1, std::vector<i64>(n + 1));
    std::vector b(n + 1, std::vector<i64>(n + 1));

    for (int i = 1; i <= n; i++) {
        a[i][i] = c[i][i];
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j < i; j++) {
            i64 t = c[i][j] + c[j][i];
            if (t % 2 == 1) {
                std::cout << "NO\n";
                return 0;
            }
            a[i][j] = a[j][i] = t / 2;
            b[i][j] = (c[i][j] - c[j][i]) / 2;
            b[j][i] = -b[i][j];
        }
    }

    std::cout << "YES\n";
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            std::cout << a[i][j] << " ";
        }
        std::cout << "\n";
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            std::cout << b[i][j] << " ";
        }
        std::cout << "\n";
    }

    return 0;
}
