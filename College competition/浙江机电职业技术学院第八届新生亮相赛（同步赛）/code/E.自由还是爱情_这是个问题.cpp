#include <bits/stdc++.h>

void solve() {
    int n, m;
    std::cin >> n >> m;
    std::vector<std::vector<std::pair<int, int>>> v(2);
    for (int i = 0; i < n; i++) {
        int x, y, z;
        std::cin >> x >> y >> z;
        if (x == 0) {
            v[0].emplace_back(y, z);
        } else {
            v[1].emplace_back(y, z);
        }
    }
    int ans = 0, choice = 0;
    for (int i = 0; i <= 1; i++) {
        int dp[105] = {};
        for (int j = 0; j < (int)v[i].size(); j++) {
            for (int k = m; k >= v[i][j].first; k--) {
                dp[k] = std::max(dp[k], dp[k - v[i][j].first] + v[i][j].second);
            }
        }
        if (dp[m] > ans) {
            ans = dp[m];
            choice = i;
        }
    }
    std::cout << ans << " " << choice;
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
