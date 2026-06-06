#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    i64 T, H, t, n;
    std::cin >> T >> H >> t >> n;
    i64 l = std::lcm(T, t);
    H *= l / T;
    n *= l / t;
    if (H < n) {
        std::cout << "hangeki";
    } else {
        std::cout << "kirito";
    }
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
