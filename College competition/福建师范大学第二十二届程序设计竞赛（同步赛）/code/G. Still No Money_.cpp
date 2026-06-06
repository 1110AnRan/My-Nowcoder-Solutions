#include <bits/stdc++.h>

using i32 = int;
using i64 = long long;

void solve() {
    i64 x, k;
    std::cin >> x >> k;
    if (k >= x) {
        std::cout << "OC\n";
    } else if (k == 1) {
        std::cout << "OC\n";
    } else {
        if (k % 2 == 1) {
            std::cout << "OC\n";
        } else {
            std::cout << "KP\n";
        }
    }
}

int main() {
    std::cin.tie(nullptr);
    i32 t;
    std::cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
