#include <bits/stdc++.h>

using i32 = int;

void solve() {
    i32 n, m;
    std::cin >> n >> m;
    std::vector<std::pair<i32, i32>> ans;
    std::unordered_map<i32, i32> mp;
    for (i32 i = 0; i < n; i++) {
        i32 k;
        std::cin >> k;
        mp[k]++;
    }
    for (i32 i = m; i <= 2e5; i++) {
        i32 sum = 0, num = 0;
        for (i32 j = i; j <= 2e5; j += i) {
            if (mp.count(j)) {
                sum += mp[j];
                num = std::gcd(num, j);
            }
        }
        if (sum > 1) {
            ans.emplace_back(sum, num);
        }
    }
    std::sort(ans.begin(), ans.end(),
        [&](auto a1, auto a2) {
            if (a1.first == a2.first) {
                return a1.second < a2.second;
            }
            return a1.first > a2.first;
        });
    if (ans.size()) {
        std::cout << ans[0].first << ' ' << ans[0].second;
    } else {
        std::cout << "0 0";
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
