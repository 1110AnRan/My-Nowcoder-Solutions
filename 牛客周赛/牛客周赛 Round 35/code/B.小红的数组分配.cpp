#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;
    std::vector<int> a(2 * n);
    for (int i = 0; i < 2 * n; i++) {
        std::cin >> a[i];
    }
    std::sort(a.begin(), a.end());
    for (int i = 0; i < 2 * n; i += 2) {
        if (a[i] != a[i + 1]) {
            std::cout << -1 << "\n";
            return 0;
        }
    }
    for (int i = 0; i < 2 * n; i += 2) {
        std::cout << a[i] << " \n"[i == 2 * n - 2];
    }
    for (int i = 0; i < 2 * n; i += 2) {
        std::cout << a[i] << " \n"[i == 2 * n - 2];
    }

    return 0;
}
