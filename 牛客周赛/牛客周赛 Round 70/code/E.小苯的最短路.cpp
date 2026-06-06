#include <bits/stdc++.h>

using i32 = int;

void solve() {
    i32 n;
    std::cin >> n;
    if (n % 2 == 0) {
        i32 ret = (n - 2) / 2 % 2;
        ret ^= n + 1;
        std::cout << ret << "\n";
    } else {
        std::cout << (n / 2) % 2 << "\n";
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    i32 t;
    std::cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
