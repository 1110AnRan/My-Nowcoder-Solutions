#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    i64 x;
    std::cin >> x;
    if (x <= 2) {
        std::cout << -1 << "\n";
        return;
    }
    if (x & 1) {
        std::cout << x - 1 << "\n";
        return;
    }
    for (i64 i = 0; i < 60; i++) {
        if (x >> i & 1) {
            i64 t = x - (1LL << i);
            if (t == 0) {
                std::cout << -1 << "\n";
            } else {
                std::cout << t << "\n";
            }
            return;
        }
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
