#include <bits/stdc++.h>

using i32 = int;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    i32 x, y, k, t;
    std::cin >> x >> y >> k >> t;
    char c;
    std::cin >> c;
    if (c == 'G') {
        if (k >= t) {
            std::cout << t << "\n";
        } else {
            std::cout << k + x + t << "\n";
        }
    } else {
        std::cout << k + t << "\n";
    }
    return 0;
}
