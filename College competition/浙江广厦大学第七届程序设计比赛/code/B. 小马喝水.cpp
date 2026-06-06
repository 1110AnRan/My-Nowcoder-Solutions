#include <bits/stdc++.h>

using i64 = long long;
using i128 = __int128;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    i64 x1, y1, x2, y2;
    std::cin >> x1 >> y1 >> x2 >> y2;

    i64 dx = x1 - x2;
    i64 dy = y1 + y2;
    i128 dist_sq = (i128)dx * dx + (i128)dy * dy;
    i64 ans = std::sqrt((long double)dist_sq);
    while ((i128)ans * ans > dist_sq) {
        ans--;
    }
    while ((i128)(ans + 1) * (ans + 1) <= dist_sq) {
        ans++;
    }

    std::cout << ans << "\n";

    return 0;
}
