#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    int n;
    std::cin >> n;
    int o = 0;
    for (int i = 1; i <= n; i++) {
        i64 m;
        std::cin >> m;
        if (m % 2 == 0) {
            o++;
        }
    }
    if (o == n) {
        std::cout << "parry\n";
    } else {
        std::cout << "halo\n";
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
