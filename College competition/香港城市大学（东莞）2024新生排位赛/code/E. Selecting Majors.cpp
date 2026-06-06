#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    i64 a, b, c, d;
    std::cin >> a >> b >> c >> d;
    std::cout << (a + 29) / 30 + (b + 29) / 30 + (c + 29) / 30 + (d + 29) / 30 << "\n";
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
