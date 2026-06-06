#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    i64 a;
    std::cin >> a;

    if (a == 1) {
        std::cout << 2 << " " << 3 << "\n";
    } else {
        if (__builtin_popcount(a) == 1) {
            std::cout << 1 << " " << a + 1 << "\n";
        } else {
            i64 ans = 0;
            for (int i = 0; i < 30; i++) {
                if ((1LL << i) & a) {
                    ans += 1LL << i;
                    break;
                }
            }
            std::cout << ans << " " << a - ans << "\n";
        }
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
