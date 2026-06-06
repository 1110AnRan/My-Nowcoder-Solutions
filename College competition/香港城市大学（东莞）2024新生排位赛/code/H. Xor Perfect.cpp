#include <bits/stdc++.h>

using i32 = int;

void solve() {
    i32 n;
    std::cin >> n;
    if (n % 2 == 0) {
        for (int i = 0; i < n - 1; i++) {
            std::cout << 1 << " ";
        }
        std::cout << 3 << "\n";
    } else {
        for (int i = 0; i < n - 1; i++) {
            std::cout << 1 << " ";
        }
        std::cout << n << "\n";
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
