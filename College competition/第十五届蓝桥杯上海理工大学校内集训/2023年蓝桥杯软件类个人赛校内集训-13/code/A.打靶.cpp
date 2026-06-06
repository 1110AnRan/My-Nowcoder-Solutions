#include <bits/stdc++.h>

void solve() {
    int n, m, x, y;
    std::cin >> n >> m >> x >> y;
    if (y < x) {
        std::cout << "No\n";
        return;
    }
    if (n - m + x >= y) {
        std::cout << "Yes\n";
    } else {
        std::cout << "No\n";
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
