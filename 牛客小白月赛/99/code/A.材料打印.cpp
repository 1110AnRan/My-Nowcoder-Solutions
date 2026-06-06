#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

void solve() {
    int a, b, x, y;
    std::cin >> a >> b >> x >> y;
    i64 ans = 1LL * b * y;
    if (x < y) {
        ans += 1LL * a * x;
    } else {
        ans += 1LL * a * y;
    }
    std::cout << ans << "\n";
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
