#include <bits/stdc++.h>

using i32 = int;
using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    i64 n, x;
    std::cin >> n >> x;
    std::vector<i64> a(n);
    for (i32 i = 0; i < n; i++) {
        std::cin >> a[i];
    }
    i64 ans = 0;
    for (i32 i = 0; i < n; i++) {
        if (x > 0) {
            ans += a[i];
            x -= a[i];
        } else if (x < 0) {
            ans += a[i];
            x += a[i];
        } else {
            break;
        }
    }
    std::cout << ans << "\n";
    return 0;
}
