#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;
using pii = std::pair<int, int>;

void solve() {
    int n, m;
    std::cin >> n >> m;
    std::vector<pii> v(n);
    for (int i = 0; i < n; i++) {
        std::cin >> v[i].second;
    }
    for (int i = 0; i < n; i++) {
        std::cin >> v[i].first;
    }
    std::sort(v.begin(), v.end());
    std::vector<pii> stk;
    while (v.size()) {
        auto [x, h] = v.back();
        v.pop_back();
        int cnt = 1;
        while (stk.size() and x + h >= stk.back().second) {
            cnt += stk.back().first;
            stk.pop_back();
        }
        stk.push_back({cnt, x});
    }
    std::sort(stk.begin(), stk.end());
    int ans = 0;
    while (stk.size() and m > 0) {
        ans += stk.back().first;
        stk.pop_back();
        m--;
    }
    std::cout << ans << "\n";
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
