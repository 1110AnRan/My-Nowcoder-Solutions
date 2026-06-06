#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int l, r, x;
    std::cin >> l >> r >> x;
    for (int i = l; i <= r; i++) {
        if (i % x == 0) {
            std::cout << i << "\n";
            return 0;
        }
    }
    std::cout << -1 << "\n";

    return 0;
}
