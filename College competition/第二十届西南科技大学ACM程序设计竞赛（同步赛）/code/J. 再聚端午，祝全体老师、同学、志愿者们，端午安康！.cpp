#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    i64 x1, y1, x2, y2, x3, y3, x4, y4;
    std::cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3 >> x4 >> y4;
    double ans = std::sqrt(1.0 * (x1 - x2) * (x1 - x2) + 1.0 * (y1 - y2) * (y1 - y2));
    ans += std::sqrt(1.0 * (x3 - x2) * (x3 - x2) + 1.0 * (y3 - y2) * (y3 - y2));
    ans += std::sqrt(1.0 * (x3 - x4) * (x3 - x4) + 1.0 * (y3 - y4) * (y3 - y4));
    ans += std::sqrt(1.0 * (x1 - x4) * (x1 - x4) + 1.0 * (y1 - y4) * (y1 - y4));
    std::cout << std::setprecision(10) << ans << "\n";
    return 0;
}
