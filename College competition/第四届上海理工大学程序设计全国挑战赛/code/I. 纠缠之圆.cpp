#include <bits/stdc++.h>

void solve() {
    int x1, y1, r1, x2, y2, r2;
    std::cin >> x1 >> y1 >> r1;
    std::cin >> x2 >> y2 >> r2;
    if (x1 == x2 and y1 == y2) {
        if (r1 == r2) {
            std::cout << -1 << "\n";
        } else {
            std::cout << 0 << "\n";
        }
    } else {
        int d = (x1 - x2) * (x1 - x2) + (y1 - y2) * (y1 - y2);
        if (d < (r1 - r2) * (r1 - r2)) {
            std::cout << 0 << "\n";
        } else if (d == (r1 - r2) * (r1 - r2)) {
            std::cout << 1 << "\n";
        } else if (d < (r1 + r2) * (r1 + r2)) {
            std::cout << 2 << "\n";
        } else if (d == (r1 + r2) * (r1 + r2)) {
            std::cout << 3 << "\n";
        } else {
            std::cout << 4 << "\n";
        }
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t = 1;
    std::cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
