#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::cin.tie(nullptr);
    int n;
    std::cin >> n;
    std::cout << std::fixed << std::setprecision(3);
    if (n <= 6) {
        std::cout << 0.000 << "\n";
    } else {
        n -= 7;
        double ans = 0.03;
        double temp = 0.03;
        while (n >= 2) {
            temp *= 0.97;
            ans += temp;
            n -= 2;
        }
        std::cout << ans << "\n";
    }
    return 0;
}
