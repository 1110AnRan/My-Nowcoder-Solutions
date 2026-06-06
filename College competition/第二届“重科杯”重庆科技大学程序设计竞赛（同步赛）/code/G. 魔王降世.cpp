#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

void solve() {
    int n, m, q;
    std::cin >> n >> m >> q;
    std::vector<std::pair<int, int>> p1(n + 1), p2(m + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> p1[i].first >> p1[i].second;
    }
    for (int i = 1; i <= m; i++) {
        std::cin >> p2[i].first >> p2[i].second;
    }
    auto dist = [](std::pair<int, int> a, std::pair<int, int> b) -> i64 {
        return (i64)std::floor(std::sqrt(1.0 * (a.first - b.first) * (a.first - b.first) +
                                         1.0 * (a.second - b.second) * (a.second - b.second)));
    };
    std::unordered_map<i64, int> mp;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            mp[dist(p1[i], p2[j])]++;
        }
    }
    for (int i = 1; i <= q; i++) {
        int t;
        std::cin >> t;
        int ans = 0;
        for (int j = 0; j <= t; j++) {
            ans += mp[j];
        }
        std::cout << ans << "\n";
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
