#include <bits/stdc++.h>

using i32 = int;
using i64 = long long;

void solve() {
    i32 A, B, C, n, W;
    std::cin >> A >> B >> C >> n >> W;
    for (i32 x = 0; x <= n; x++) {
        for (i32 y = 0; y <= n and x + y <= n; y++) {
            i32 z = n - x - y;
        }
    }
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
