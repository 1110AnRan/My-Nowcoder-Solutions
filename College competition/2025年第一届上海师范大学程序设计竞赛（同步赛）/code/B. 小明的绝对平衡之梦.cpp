#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    i64 l, r;
    std::cin >> l >> r;

    int ans = 0;
    for (int i = 0; i < 63; i++) {
        if ((1LL << i) - 1 >= l and (1LL << i) - 1 <= r) {
            ans++;
        }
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
