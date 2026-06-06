#include <bits/stdc++.h>

using i32 = int;
using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, m;
    std::cin >> n >> m;
    std::vector<bool> b(n + 1, false);
    for (int i = 1; i <= m; i++) {
        int b_i;
        std::cin >> b_i;
        b[b_i] = true;
    }
    std::vector<i64> dp(n + 1, 0);
    dp[0] = 1;
    dp[1] = b[1] ? 0 : 1;
    for (int i = 2; i <= n; i++) {
        if (not b[i]) {
            dp[i] = (not b[i - 1] ? dp[i - 1] : 0) + (not b[i - 2] ? dp[i - 2] : 0);
        }
    }
    std::cout << dp[n] << "\n";

    return 0;
}
