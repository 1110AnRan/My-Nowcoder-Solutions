#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    i64 n, k;
    std::cin >> n >> k;
    if (k > n) {
        std::cout << n << "\n";
    } else if (k == n or k <= 2) {
        std::cout << 1 << "\n";
    } else {
        std::cout << 2 << "\n";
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
