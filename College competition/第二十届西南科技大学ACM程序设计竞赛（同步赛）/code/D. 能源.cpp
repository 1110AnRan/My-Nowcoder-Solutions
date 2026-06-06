#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, m;
    std::cin >> n >> m;
    std::multiset<int> a, b;
    for (int i = 1; i <= n; i++) {
        int t;
        std::cin >> t;
        a.insert(t);
    }
    for (int i = 1; i <= m; i++) {
        int t;
        std::cin >> t;
        b.insert(t);
    }

    i64 ans = 0;
    for (auto x : a) {
        auto g = b.lower_bound(x);
        ans += *g;
        b.erase(g);
    }
    std::cout << ans << "\n";
    return 0;
}
