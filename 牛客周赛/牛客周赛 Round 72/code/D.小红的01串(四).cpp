#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, x, y;
    std::cin >> n >> x >> y;
    std::string s;
    std::cin >> s;

    std::set<int> st0, st1;
    for (int i = 0; i < int(s.size()); i++) {
        if (s[i] == '0') {
            st0.insert(i);
        } else {
            st1.insert(i);
        }
    }

    constexpr i64 inf = std::numeric_limits<i64>::max() / 2;
    std::vector<i64> dp(s.size() + 1, inf);
    dp[0] = 0;
    for (int i = 0; i < int(s.size()); i++) {
        auto it0 = st0.upper_bound(i);
        if (it0 != st0.end()) {
            if (s[i] == '0') {
                dp[*it0] = std::min(dp[*it0], dp[i] + x);
            } else {
                dp[*it0] = std::min(dp[*it0], dp[i] + y);
            }
        }
        auto it1 = st1.upper_bound(i);
        if (it1 != st1.end()) {
            if (s[i] == '0') {
                dp[*it1] = std::min(dp[*it1], dp[i] + y);
            } else {
                dp[*it1] = std::min(dp[*it1], dp[i] + x);
            }
        }
    }
    std::cout << dp[s.size() - 1] << "\n";

    return 0;
}
