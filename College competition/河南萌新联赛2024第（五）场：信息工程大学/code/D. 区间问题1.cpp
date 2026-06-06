#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    i64 n;
    std::cin >> n;
    std::vector<i64> a(n + 1), c(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> c[i];
    }
    // BIT for difference array
    std::vector<i64> bit(n + 1);
    auto lowbit = [](i64 x) { return x & (-x); };
    auto add = [&](int x, i64 k) {
        for (int i = x; i <= n; i += lowbit(i)) {
            bit[i] += k;
        }
    };
    auto query = [&](int y) -> i64 {
        i64 ans = 0;
        for (int i = y; i >= 1; i -= lowbit(i)) {
            ans += bit[i];
        }
        return ans;
    };
    for (int i = 1; i <= n; i++) {
        add(i, c[i] - c[i - 1]);
    }
    i64 m;
    std::cin >> m;
    for (int i = 1; i <= m; i++) {
        i64 zt;
        std::cin >> zt;
        if (zt == 1) {
            i64 x, y, k;
            std::cin >> x >> y >> k;
            add(x, k);
            add(y + 1, -k);
        } else if (zt == 2) {
            i64 x;
            std::cin >> x;
            std::cout << query(x) << "\n";
        }
    }
    return 0;
}
