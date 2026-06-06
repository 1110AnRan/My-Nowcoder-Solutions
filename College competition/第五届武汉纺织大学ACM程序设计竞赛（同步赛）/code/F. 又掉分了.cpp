#include <bits/stdc++.h>

using i32 = int;

void solve() {
    i32 x, n;
    std::cin >> x >> n;
    std::vector<i32> a(n);
    for (i32 i = 0; i < n; i++) {
        std::cin >> a[i];
        if (a[i] > x) {
            x = x + ((a[i] - x) / 2);
        }
    }
    std::cout << x;
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t = 1;
    while (t--) {
        solve();
    }
    return 0;
}
