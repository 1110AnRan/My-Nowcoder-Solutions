#include <bits/stdc++.h>

using i32 = int;

void solve() {
    i32 n;
    std::cin >> n;
    std::vector<i32> a(n + 1);
    for (i32 i = 0; i < n; i++) {
        i32 x;
        std::cin >> x;
        a[x] = i;
    }
    if (n == 1) {
        std::cout << "1\n";
        return;
    }
    i32 l = a[1], r = a[1];
    for (i32 i = 2; i <= n; i++) {
        if (a[i] > l and a[i] < r) {
            std::cout << i << "\n";
            return;
        }
        l = std::min(l, a[i]);
        r = std::max(r, a[i]);
    }
    std::cout << n + 2 << "\n";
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
