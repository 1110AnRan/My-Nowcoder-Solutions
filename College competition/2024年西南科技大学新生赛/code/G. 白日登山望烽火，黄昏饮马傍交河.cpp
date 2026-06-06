#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    int x1, y1, x2, y2;
    std::cin >> x1 >> y1 >> x2 >> y2;
    i64 s1 = 1LL * (x1 - x2) * (x1 - x2) + 1LL * (-y1 - y2) * (-y1 - y2);
    i64 s2 = 1LL * (-x1 - x2) * (-x1 - x2) + 1LL * (y1 - y2) * (y1 - y2);
    if (s1 > s2) {
        std::cout << "y\n";
    } else {
        std::cout << "x\n";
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
