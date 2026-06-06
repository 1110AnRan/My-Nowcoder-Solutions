#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

void solve() {
    int a, b;
    std::cin >> a >> b;
    if (a == b) {
        std::cout << a << "\n";
        return;
    }
    double ans = 1.0 * a * 0.4 + 1.0 * b * 0.6;
    std::cout << std::lround(ans + 0.4) << "\n";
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
