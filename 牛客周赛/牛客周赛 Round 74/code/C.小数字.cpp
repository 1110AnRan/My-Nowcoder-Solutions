#include <bits/stdc++.h>

using i64 = long long;

void solve() {
    int n, m;
    std::cin >> n >> m;
    while (m > 0 and n != 1) {
        int t1 = std::ceil(std::sqrt(n));
        int t2 = (n + 1) / 2;
        n = std::min(t1, t2);
        m--;
    }
    n -= m;
    std::cout << n << "\n";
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
