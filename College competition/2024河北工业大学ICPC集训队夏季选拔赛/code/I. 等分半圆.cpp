#include <bits/stdc++.h>
using i64 = long long;

constexpr double pi = std::acos(-1);

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;
    double s = pi / 2 / n;
    for (int i = 1; i < n; i++) {
        double st = s * i;
        double l = 0, r = pi;
        while (r - l > 1e-7) {
            double mid = (r + l) / 2;
            double h = std::sin(mid);
            if (mid / 2 + h / 2 > st) {
                r = mid;
            } else {
                l = mid;
            }
        }
        std::cout << std::setprecision(8) << std::cos(l) << ' ' << std::sin(l) << "\n";
    }
    return 0;
}
