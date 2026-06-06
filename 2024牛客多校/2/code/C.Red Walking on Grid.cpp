#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;
    constexpr int N = 1E6 + 2;
    std::vector<std::vector<char>> s(3, std::vector<char>(N));
    std::vector<std::vector<int>> dp(3, std::vector<int>(N, 0));
    int ans = 0;
    for (int i = 1; i <= 2; i++) {
        for (int j = 1; j <= n; j++) {
            std::cin >> s[i][j];
        }
    }
    s[1][0] = s[2][0] = 'W';
    for (int j = 1; j <= n; j++) {
        if (s[1][j] == 'R' and s[1][j - 1] == 'R') {
            dp[1][j] = dp[1][j - 1] + 1;
        }
        if (s[2][j] == 'R' and s[2][j - 1] == 'R') {
            dp[2][j] = dp[2][j - 1] + 1;
        }
        if (s[1][j] == 'R' and s[2][j] == 'R') {
            int temp1 = dp[1][j], temp2 = dp[2][j];
            dp[1][j] = std::max(dp[1][j], temp2 + 1);
            dp[2][j] = std::max(dp[2][j], temp1 + 1);
        }
        ans = std::max(ans, std::max(dp[1][j], dp[2][j]));
    }
    std::cout << ans;

    return 0;
}
