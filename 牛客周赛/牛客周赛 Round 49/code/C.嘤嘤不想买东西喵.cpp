#include <bits/stdc++.h>

using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, x;
    std::cin >> n >> x;
    std::vector<int> a(n);
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }
    std::vector dp(n, std::vector<i64>(2, 0));
    dp[0][1] = std::max(0, a[0] - x);
    dp[0][0] = 0;
    for (int i = 1; i < n; i++) {
        dp[i][1] += std::max(0LL, dp[i - 1][1] + a[i] - x);
        dp[i][0] += std::max(dp[i - 1][0], dp[i - 1][1]);
    }
    std::cout << std::max(dp[n - 1][0], dp[n - 1][1]) << "\n";
    return 0;
}
