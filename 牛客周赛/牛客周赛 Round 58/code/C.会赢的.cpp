#include <bits/stdc++.h>

void solve() {
    int x, y;
    std::cin >> x >> y;
    if (x < 0 or y < 0) {
        std::cout << "PING\n";
        return;
    }
    if (x == 0 and y == 0) {
        std::cout << "YES\n";
        return;
    }
    if (std::abs(x - y) == 1) {
        std::cout << "YES\n";
    } else if (x == y) {
        std::cout << "NO\n";
    } else {
        std::cout << "PING\n";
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
