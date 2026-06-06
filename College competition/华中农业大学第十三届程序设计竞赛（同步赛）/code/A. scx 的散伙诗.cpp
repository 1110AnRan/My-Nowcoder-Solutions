#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

constexpr i32 MAXN = 100010;
i32 a[MAXN];

void solve() {
    i64 ans = 0;
    i32 n;
    std::cin >> n;
    for (i32 i = 1; i <= n; i++) {
        std::cin >> a[i];
    }
    std::sort(a + 1, a + 1 + n);
    i32 l = 1, r = n;
    while (l < r) {
        i64 t1 = 1LL * a[l] * a[l + 1];
        i64 t2 = 1LL * a[r] * a[r - 1];
        if (t1 > t2) {
            ans += t1;
            l += 2;
        } else {
            ans += t2;
            r -= 2;
        }
    }
    std::cout << ans << "\n";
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
