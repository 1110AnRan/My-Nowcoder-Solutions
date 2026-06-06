#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    i64 x, n;
    std::cin >> x >> n;
    std::cout << x - (n - 1) / 2 << "\n";
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    i64 t;
    std::cin >> t;
    while (t--) {
        solve();
    }
}
