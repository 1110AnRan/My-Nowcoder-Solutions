#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

void solve() {
    i64 n, m, k;
    std::cin >> n >> m >> k;
    if (n == 1 or (m == 0 and k == 0)) {
        std::cout << "1 1\n";
    } else {
        i64 f = 0, e = 1;

        auto dfs = [&](auto &&self, i64 curm, i64 curk, i64 c, i64 curf, i64 cure) -> void {
            if (c == m + k) {
                f += curf;
                return;
            }
            if (curm > 0) {
                self(self, curm - 1, curk, c + 1, curf * curm, cure * (n - 1 + curm + curk));
            }
            if (curk > 0) {
                self(self, curm, curk - 1, c + 1, curf * curk, cure * (n - 1 + curm + curk));
            }
        };

        dfs(dfs, m, k, 0, 1, 1);

        for (i64 i = n - 1 + m + k; i >= n; i--) {
            i64 g = std::gcd(f, i);
            f /= g;
            e *= i / g;
        }

        i64 g = std::gcd(f, e);
        std::cout << f / g << " " << e / g << "\n";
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
