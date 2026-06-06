#include <bits/stdc++.h>
using i32 = int;
using i64 = long long;

constexpr double PI = std::acos(-1);

void solve() {
    i32 n, k;
    std::cin >> n >> k;
    std::cout << std::fixed << std::setprecision(6);
    i32 c = 0;
    std::vector<double> a1, a2;
    for (i32 i = 0; i < n; i++) {
        i64 x, y, r;
        std::cin >> x >> y >> r;
        if (x * x + y * y < r * r) {
            a1.push_back(PI * r * r * (r - std::sqrt(x * x + y * y)));
            c++;
        } else {
            a2.push_back(PI * r * r * (std::sqrt(x * x + y * y) - r));
        }
    }
    std::sort(a1.begin(), a1.end());
    std::sort(a2.begin(), a2.end());
    if (c == k) {
        std::cout << 0 << "\n";
    } else if (c > k) {
        double ans = 0;
        for (i32 i = 0; i < c - k; i++) {
            ans += a1[i];
        }
        std::cout << ans << "\n";
    } else {
        double ans = 0;
        for (i32 i = 0; i < k - c; i++) {
            ans += a2[i];
        }
        std::cout << ans << "\n";
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    solve();
    return 0;
}
