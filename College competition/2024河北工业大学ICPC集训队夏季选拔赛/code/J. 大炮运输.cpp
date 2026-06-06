#include <bits/stdc++.h>
using i64 = long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;
    std::vector<i64> dp(n + 1e4 + 1, 1e18);
    dp[1] = 0;
    for (int i = 1; i <= n; i++) {
        i64 a, b;
        std::cin >> a >> b;
        for (int j = 1; j <= 10000; j++) {
            dp[i + j] = std::min<i64>(dp[i + j], dp[i] + a * j * j * j + b);
        }
    }
    std::cout << dp[n + 1] << "\n";
    return 0;
}
