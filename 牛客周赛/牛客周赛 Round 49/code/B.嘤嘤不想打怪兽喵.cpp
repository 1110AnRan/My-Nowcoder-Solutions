#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    i64 h;
    std::cin >> h;

    if (h == 1) {
        std::cout << 1 << "\n";
        return 0;
    }

    i64 ans = 1;
    i64 base = 1;
    while (base < h) {
        base *= 2;
        ans += base;
    }
    std::cout << ans - base << "\n";

    return 0;
}
