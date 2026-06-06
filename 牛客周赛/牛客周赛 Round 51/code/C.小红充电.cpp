#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cout << std::fixed << std::setprecision(6);

    int x, y, t, a, b, c;
    std::cin >> x >> y >> t >> a >> b >> c;

    if (x <= t) {
        std::cout << 1.0 * (100 - x) / c << "\n";
    } else {
        int gap = x - t;
        double ans = 0;
        ans += 1.0 * gap / y;
        ans += 1.0 * (100 - t) / c;
        std::cout << std::min(ans, 1.0 * (100 - x) / b) << "\n";
    }

    return 0;
}
