#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

void solve() {
    i64 n;
    std::cin >> n;
    if (n == 0) {
        std::cout << 0 << "\n";
        return;
    }
    int ans = 0;
    while (n) {
        i64 cur = n / 2 + 1;
        n %= cur;
        ans++;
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
