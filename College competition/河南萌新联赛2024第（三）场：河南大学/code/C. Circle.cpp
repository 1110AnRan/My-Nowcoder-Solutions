#include <bits/stdc++.h>

using i32 = int;
using i64 = long long;

void solve() {
    i64 n;
    std::cin >> n;
    if (n == 0) {
        std::cout << 1 << " ";
        return;
    }
    std::cout << n * n - n + 2 << " ";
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
