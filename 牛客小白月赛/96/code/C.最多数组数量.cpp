#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;
    std::vector<i64> a(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
    }
    for (int i = 2; i <= n; i++) {
        a[i] += a[i - 1];
    }
    auto get = [&](int x, int y) {
        return a[y] - a[x - 1];
    };
    i64 ans = 0;
    for (int i = 1, j = 2; i < n; i++) {
        while (j < n and get(1, i) >= get(i + 1, j)) {
            j++;
        }
        while (j < n and get(i + 1, j) <= get(j + 1, n)) {
            j++;
        }
        ans += std::max(0, n - j);
    }
    std::cout << ans;

    return 0;
}
